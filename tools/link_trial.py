#!/usr/bin/env python3
"""Link trial: compile every samp-server source once with VC7.1 and link
samp-server.exe once. Reports missing/duplicate symbols exactly; a second
/FORCE attempt produces an exe for runtime testing even if the strict link
fails. The result is NOT byte-identical to the original."""
import csv, collections, os, subprocess, sys

CL = sys.argv[sys.argv.index("--cl") + 1]
OUT = "link-trial"
os.makedirs(OUT, exist_ok=True)

rows = [r for r in csv.DictReader(open("config/units.csv"))
        if r["target"] == "samp-server" and not r["source"].startswith("lib:")]
by_src = collections.defaultdict(list)
for r in rows:
    by_src[r["source"]].append(r)

def pick_flags(rs):
    flagsets = collections.Counter(r["flags"] for r in rs)
    # Prefer a flagset carrying defines/includes (needed to compile at all),
    # then the most common one.
    def score(item):
        f, n = item
        return (("/D" in f or "/I" in f), n)
    return max(flagsets.items(), key=score)[0]

# Order objects by lowest original function address in the source (.text layout).
sources = sorted(by_src, key=lambda s: min(int(r["address"], 16) for r in by_src[s]))
objs, failed = [], []
for i, src in enumerate(sources):
    obj = os.path.join(OUT, "%03d_%s.obj" % (i, os.path.basename(src).replace(".", "_")))
    flags = pick_flags(by_src[src]).split()
    if "sqlite3.c" in src:
        flags = ["/Ob1", "/DSQ_DOSE_OPENSTAT", "/DSQ_DOSE_VDBEEXEC"]
    if "amxstring.c" in src and "/DSAMP_STRPACK" not in flags:
        flags.append("/DSAMP_STRPACK")
    cmd = [CL, "/nologo", "/c", "/O2", "/Ob2", "/GF", "/Gy", "/MT", "/EHsc",
           "/Fo" + obj] + flags + [src]
    p = subprocess.run(cmd, capture_output=True, text=True)
    if p.returncode != 0 or not os.path.exists(obj):
        failed.append(src)
        print("COMPILE FAIL", src)
        print((p.stdout + p.stderr)[-2000:])
    else:
        objs.append(obj)
print("compiled %d/%d sources, failed: %s" % (len(objs), len(sources), failed))

link = os.path.join(os.path.dirname(CL), "link.exe")
libs = ["libcmt.lib", "libcpmt.lib", "kernel32.lib", "user32.lib", "gdi32.lib",
        "advapi32.lib", "shell32.lib", "ole32.lib", "oleaut32.lib", "uuid.lib",
        "ws2_32.lib", "winmm.lib", "version.lib", "psapi.lib", "dbghelp.lib"]

def try_link(name, extra):
    exe = os.path.join(OUT, name)
    cmd = [link, "/nologo", "/OUT:" + exe, "/MAP:" + exe + ".map",
           "/SUBSYSTEM:CONSOLE", "/MACHINE:X86", "/INCREMENTAL:NO"] + extra + objs + libs
    p = subprocess.run(cmd, capture_output=True, text=True)
    print("=== link %s rc=%d" % (name, p.returncode))
    open(os.path.join(OUT, name + ".log"), "w").write(p.stdout + p.stderr)
    import re, collections
    unres = re.findall(r"^(\S+\.obj) : error LNK2019: unresolved external symbol \"([^\"]+)\"", p.stdout, re.M)
    print("unresolved total lines:", len(unres))
    for obj, n in collections.Counter(o for o, _ in unres).most_common(25):
        print("  unresolved from", obj, n)
    dup = re.findall(r"error LNK2005:.*already defined", p.stdout)
    print("duplicate-symbol lines:", len(dup))
    print(p.stdout[-3000:])
    print(p.stderr[-2000:])
    if os.path.exists(exe):
        print("EXE %s size=%d (orig 978944)" % (exe, os.path.getsize(exe)))
    return p.returncode

rc = try_link("samp-server.exe", [])
if rc != 0:
    try_link("samp-server-forced.exe", ["/FORCE:MULTIPLE", "/FORCE:UNRESOLVED"])
print("LINK_TRIAL_DONE strict_rc=%d" % rc)
