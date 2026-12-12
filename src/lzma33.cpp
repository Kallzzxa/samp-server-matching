// LZMA cluster split out of src/smallfuncs33.cpp (batch 17
// round 9): 0x0048ac50 / 0x0048adc0 / 0x0048b7a0 / 0x0048b850 /
// 0x0048b930, bodies verbatim from smallfuncs33 R8. Eight rounds
// in the mixed PAWN/BitStream/LZMA TU left only register-choice
// rotations (48ac50 limit/d ECX/EDX swapped, 48adc0 len in ECX
// not EAX, bt3/bt4 mask/pos/hash-base rotations); register-arg
// convention and allocator choices are TU-context dependent, so
// the hypothesis is TU context alone. Matched neighbors
// 48a7c0-48bc40 stay in smallfuncs33; static helpers 48b160 /
// 48ad70 are declared (not defined) here with a shaped anchor
// caller so their eax=p convention is tailored at call sites.
//
// CSVROWS (coordinator: repoint these rows from
// src/smallfuncs33.cpp to src/lzma33.cpp)
// samp-server,0x0048ac50,?Func0048AC50@@YAPAUCUnk0048AC50@@PAU1@@Z,src/lzma33.cpp,
// samp-server,0x0048adc0,?Func0048ADC0@@YAPAIIIIIPAEPAIIII1@Z,src/lzma33.cpp,
// samp-server,0x0048b7a0,?Func0048B7A0@@YAXPAUCUnk0048B7A0@@I@Z,src/lzma33.cpp,
// samp-server,0x0048b850,?Func0048B850@@YAXPAUCUnk0048B850@@I@Z,src/lzma33.cpp,
// samp-server,0x0048b930,?Func0048B930@@YAXPAUCUnk0048B930@@I@Z,src/lzma33.cpp,

// ---- 0x0048ac50 (eax = p in orig; plain ret) ----
struct CUnk0048AC50 {
    char _pad[4];
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[0x20 - 0x1c];
    unsigned int m_20;
    char _pad3[0x44 - 0x24];
    unsigned int m_44;
};

static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 *p);

// Shaped anchor defined BEFORE the callee body (first caller in TU):
// computed first argument steers the static register convention
// toward EAX (orig); the end-of-TU anchor in R5 was inert (ECX).
void AnchorSmallfuncs33AC50(void *p, void *q)
{
    Func0048AC50((CUnk0048AC50 *)((char *)p + *(int *)q));
    Func0048AC50((CUnk0048AC50 *)((char *)q + *(int *)p));
}

static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 *p)
{
    // B18R1: declarations swapped vs R8 (d declared first,
    // assignments in orig order).  In this split TU R8's
    // limit-first declaration gave limit=EDX/d=ECX (obj
    // mov ecx,[eax+0x18] / or edx,-1); orig limit=ECX,
    // d=EDX.  Allocator seats by declaration order, so
    // d-first should seat d=EDX and limit=ECX.
    unsigned int d;
    unsigned int limit;
    limit = (unsigned int)-1 - p->m_4;
    d = p->m_18 - p->m_14;
    if (d < limit) {
        limit = d;
    }
    unsigned int avail = p->m_c - p->m_4;
    unsigned int t = avail;
    if (t > p->m_44) {
        t -= p->m_44;
    } else if (t != 0) {
        t = 1;
    }
    if (t < limit) {
        limit = t;
    }
    if (avail > p->m_20) {
        avail = p->m_20;
    }
    p->m_10 = avail;
    p->m_8 = p->m_4 + limit;
    return p;
}


// ---- 0x0048adc0 (eax = len in orig, 9 stack args; plain ret;
//      LzFind GetMatchesSpec2 shape) ----
static __declspec(noinline) unsigned int *Func0048ADC0(
    unsigned int len, unsigned int lenLimit, unsigned int matchPos,
    unsigned int pos, unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos, unsigned int cyclicBufferSize,
    unsigned int cutValue, unsigned int *distances);

// R8: shaped anchor BEFORE the callee body (as 48ac50), len
// computed as the orig caller 48b560 does (avail clamped to
// >= 3 in EAX); R7 end-of-TU anchor with plain load gave
// len=ECX.
struct CAnchor0048ADC0 {
    unsigned char *m_0;
    unsigned int m_4;
    char _pad[8];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
};
unsigned int *AnchorSmallfuncs33ADC0(void *p, void *q,
                                     unsigned int lenLimit,
                                     unsigned int matchPos)
{
    // B18R1: anchor reshaped to the orig caller 0x48b560:
    // len clamped >= 3 in EAX, lenLimit/matchPos plain
    // locals pushed last, distances lea-computed
    // (lea ecx,[ebp+edi*4]).  R8 anchor (lenLimit/matchPos
    // as member loads, distances plain) gave len=ECX.
    CAnchor0048ADC0 *mf = (CAnchor0048ADC0 *)p;
    unsigned int len = *(unsigned int *)q;
    if (len < 3)
        len = 3;
    return Func0048ADC0(len, lenLimit, matchPos, mf->m_4,
                        mf->m_0, mf->m_28, mf->m_14, mf->m_18,
                        mf->m_30,
                        (unsigned int *)((char *)q + 4));
}

static __declspec(noinline) unsigned int *Func0048ADC0(
    unsigned int len, unsigned int lenLimit, unsigned int matchPos,
    unsigned int pos, unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos, unsigned int cyclicBufferSize,
    unsigned int cutValue, unsigned int *distances)
{
    unsigned int len2;
    son[cyclicBufferPos] = matchPos;
    for (;;) {
        unsigned int delta = pos - matchPos;
        if (cutValue-- == 0 || delta >= cyclicBufferSize) {
            return distances;
        }
        {
            unsigned int *pair =
                son + (cyclicBufferPos - delta +
                       (cyclicBufferPos < delta ? cyclicBufferSize : 0));
            unsigned char *pb = cur - delta;
            matchPos = *pair;
            if (pb[len] == cur[len] && pb[0] == cur[0]) {
                for (len2 = 1; len2 != lenLimit; len2++) {
                    if (pb[len2] != cur[len2]) {
                        break;
                    }
                }
                if (len < len2) {
                    *distances++ = len2;
                    len = len2;
                    *distances++ = delta - 1;
                    if (len2 == lenLimit) {
                        return distances;
                    }
                }
            }
        }
    }
}


// ---- static helpers defined in src/smallfuncs33.cpp (matched
// 0x0048b160 / 0x0048ad70, eax = p in orig) ----
struct CUnk0048B160 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[8];
    unsigned int m_14;
};
struct CUnk0048AD70 {
    char _pad[4];
    unsigned int m_4;
    char _pad2[4];
    unsigned int m_c;
    char _pad3[4];
    unsigned int m_14;
    unsigned int m_18;
    unsigned char m_1c;
    char _pad4[0x44 - 0x1d];
    unsigned int m_44;
};
static __declspec(noinline) void Func0048B160(CUnk0048B160 *p);
static __declspec(noinline) void Func0048AD70(CUnk0048AD70 *p);

// Shaped anchor: first caller in TU, plain pointer argument so
// the static convention for both helpers is tailored to eax=p
// (orig call sites in 48b7a0/48b850/48b930: mov eax,esi).
void AnchorLzma33Helpers(void *p, void *q)
{
    Func0048B160((CUnk0048B160 *)((char *)p + *(int *)q));
    Func0048AD70((CUnk0048AD70 *)((char *)q + *(int *)p));
}

// Local copies of the matched helpers (defined in
// src/smallfuncs33.cpp) so the static register convention at the
// call sites below is tailored as in the pre-split TU; these
// copies are not unit-checked.
extern void Helper0048AD40(void *p);
extern void Helper0048A970(void *p);
static __declspec(noinline) void Func0048AD70(CUnk0048AD70 *p)
{
    if (p->m_4 == 0xffffffffu) {
        Helper0048AD40(p);
    }
    if (!p->m_1c && p->m_44 == p->m_c - p->m_4) {
        Helper0048A970(p);
    }
    if (p->m_14 == p->m_18) {
        p->m_14 = 0;
    }
    Func0048AC50((CUnk0048AC50 *)p);
}
static __declspec(noinline) void Func0048B160(CUnk0048B160 *p)
{
    unsigned int cyc = p->m_14;
    unsigned char *buf = p->m_0;
    p->m_14 = cyc + 1;
    unsigned int pos = p->m_4;
    p->m_0 = buf + 1;
    p->m_4 = pos + 1;
    if (pos + 1 == p->m_8) {
        Func0048AD70((CUnk0048AD70 *)p);
    }
}

// ---- 0x0048b7a0 (stack args, cdecl; bt3 skip loop) ----
struct CUnk0048B7A0 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    unsigned int m_60[256];
};

extern void Helper0048B7A0_0048B030(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue);

__declspec(noinline) void Func0048B7A0(CUnk0048B7A0 *p, unsigned int count)
{
    do {
        unsigned int avail = p->m_10;
        if (avail < 3) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            unsigned int hashValue = p->m_60[p->m_0[0]] ^ p->m_0[1];
            unsigned int hash2Value = hashValue & 0x3ff;
            hashValue ^= (unsigned int)p->m_0[2] << 8;
            hashValue &= p->m_2c;
            {
                // R8: hash/pos locals at the oldPos point only
                // (orig ecx=hash base, ebx=oldPos, edi=pos, count
                // dec in stack slot; R7 direct member access
                // lea'd the slot address and kept count in EBX).
                unsigned int *hash = p->m_24;
                unsigned int oldPos = hash[hashValue + 0x400];
                unsigned int pos = p->m_4;
                hash[hashValue + 0x400] = pos;
                hash[hash2Value] = pos;
                Helper0048B7A0_0048B030(avail, oldPos, pos, p->m_0,
                                        p->m_28, p->m_14, p->m_18, p->m_30);
            }
            {
                // B18R1: MovePos tail with locals (matched
                // 0x48b160 shape).  Orig loads cyc/buf/pos/
                // limit into regs, incs, cmp, stores;
                // member ++ form compiled tighter (obj
                // 161/208/164 vs orig 163/213/171).
                unsigned int cyc = p->m_14;
                unsigned char *buf = p->m_0;
                p->m_14 = cyc + 1;
                unsigned int pos2 = p->m_4;
                p->m_0 = buf + 1;
                p->m_4 = pos2 + 1;
                if (pos2 + 1 == p->m_8) {
                    Func0048AD70((CUnk0048AD70 *)p);
                }
            }
        }
    } while (--count != 0);
}


// ---- 0x0048b850 (stack args, cdecl; bt4 skip loop) ----
struct CUnk0048B850 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    unsigned int m_60[256];
};

extern void Helper0048B850_0048B030(
    unsigned int avail, unsigned int oldPos, unsigned int pos,
    unsigned char *data, unsigned int *son, unsigned int cyclicPos,
    unsigned int cyclicSize, unsigned int cutValue);

__declspec(noinline) void Func0048B850(CUnk0048B850 *p, unsigned int count)
{
    do {
        unsigned int avail = p->m_10;
        if (avail < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            unsigned int hashValue = p->m_60[p->m_0[0]] ^ p->m_0[1];
            unsigned int hash2Value = hashValue & 0x3ff;
            hashValue ^= (unsigned int)p->m_0[2] << 8;
            unsigned int hash3Value = hashValue & 0xffff;
            hashValue ^= p->m_60[p->m_0[3]] << 5;
            hashValue &= p->m_2c;
            // R8: hash/pos locals (orig eax=hash base, ebp=oldPos,
            // ebx=pos, avail in the p arg slot; R7 lea + avail=EBP).
            unsigned int *hash = p->m_24;
            unsigned int oldPos = hash[hashValue + 0x10400];
            unsigned int pos = p->m_4;
            hash[hashValue + 0x10400] = pos;
            hash[hash3Value + 0x400] = pos;
            hash[hash2Value] = pos;
            Helper0048B850_0048B030(avail, oldPos, pos, p->m_0,
                                    p->m_28, p->m_14, p->m_18, p->m_30);
            {
                // B18R1: MovePos tail with locals (matched
                // 0x48b160 shape).  Orig loads cyc/buf/pos/
                // limit into regs, incs, cmp, stores;
                // member ++ form compiled tighter (obj
                // 161/208/164 vs orig 163/213/171).
                unsigned int cyc = p->m_14;
                unsigned char *buf = p->m_0;
                p->m_14 = cyc + 1;
                unsigned int pos2 = p->m_4;
                p->m_0 = buf + 1;
                p->m_4 = pos2 + 1;
                if (pos2 + 1 == p->m_8) {
                    Func0048AD70((CUnk0048AD70 *)p);
                }
            }
        }
    } while (--count != 0);
}


// ---- 0x0048b930 (stack args, cdecl; bt4 hash-only skip loop) ----
struct CUnk0048B930 {
    unsigned char *m_0;
    unsigned int m_4;
    unsigned int m_8;
    char _pad[4];
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    char _pad2[8];
    unsigned int *m_24;
    unsigned int *m_28;
    unsigned int m_2c;
    unsigned int m_30;
    char _pad3[0x60 - 0x34];
    unsigned int m_60[256];
};

__declspec(noinline) void Func0048B930(CUnk0048B930 *p, unsigned int count)
{
    do {
        if (p->m_10 < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            // R8: mask/pos locals before the hash calc (orig
            // ebp=mask then oldPos, ebx=pos; R7 no ebp push,
            // mask as mem operand, lea slot address).
            unsigned int mask = p->m_2c;
            unsigned int pos = p->m_4;
            unsigned int hashValue = p->m_60[p->m_0[0]] ^ p->m_0[1];
            unsigned int hash2Value = hashValue & 0x3ff;
            hashValue ^= (unsigned int)p->m_0[2] << 8;
            unsigned int hash3Value = hashValue & 0xffff;
            hashValue ^= p->m_60[p->m_0[3]] << 5;
            hashValue &= mask;
            unsigned int *hash = p->m_24;
            unsigned int oldPos = hash[hashValue + 0x10400];
            hash[hashValue + 0x10400] = pos;
            hash[hash3Value + 0x400] = pos;
            hash[hash2Value] = pos;
            p->m_28[p->m_14] = oldPos;
            {
                // B18R1: MovePos tail with locals (matched
                // 0x48b160 shape).  Orig loads cyc/buf/pos/
                // limit into regs, incs, cmp, stores;
                // member ++ form compiled tighter (obj
                // 161/208/164 vs orig 163/213/171).
                unsigned int cyc = p->m_14;
                unsigned char *buf = p->m_0;
                p->m_14 = cyc + 1;
                unsigned int pos2 = p->m_4;
                p->m_0 = buf + 1;
                p->m_4 = pos2 + 1;
                if (pos2 + 1 == p->m_8) {
                    Func0048AD70((CUnk0048AD70 *)p);
                }
            }
        }
    } while (--count != 0);
}

