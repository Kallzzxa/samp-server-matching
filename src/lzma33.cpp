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

// B18R8: reference parameter (AAU mangling; orig p=EAX,
// ebx=pos / esi=avail / edi=tmp / edx=diff / ecx=limit,
// pushes interleaved with the first loads; plain pointer
// parameter B18R2-R7 still mismatched at the same size.
// Reference enc/p params are the alternative shape to
// volatile over-pinning, cf. 48d950/48e0b0).
static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 &pRef);

// Shaped anchor defined BEFORE the callee body (first caller in TU):
// computed first argument steers the static register convention
// toward EAX (orig); the end-of-TU anchor in R5 was inert (ECX).
void AnchorSmallfuncs33AC50(void *p, void *q)
{
    Func0048AC50(*(CUnk0048AC50 *)((char *)p + *(int *)q));
    Func0048AC50(*(CUnk0048AC50 *)((char *)q + *(int *)p));
}

static __declspec(noinline) CUnk0048AC50 *Func0048AC50(CUnk0048AC50 &pRef)
{
    register CUnk0048AC50 *p = &pRef;
    // B18R2: pos local cached in EBX as in orig
    // (ebx=m_4, ecx=-1-ebx, edx=m_18-m_14 inline in
    // the compare, esi=avail=m_c-ebx, final store
    // m_8=ebx+ecx; B18R1 decl-swap still mismatched).
    // Trial with /Ob1 row for this TU (see report).
    // B18R3: diff local first (orig edx=m_18 / ebx=m_4 /
    // edi=m_14, edx-=edi once, cmp edx,ecx; B18R2 pos
    // local with m_18-m_14 written twice still
    // mismatched, same size).
    // B18R4: register tmp reused for m_14 then m_44
    // (orig edi=m_14 / edx=m_18 / ebx=m_4, later
    // edi=m_44; obj 77 vs orig 79 = the missing
    // push/pop edi pair -- plain locals never took a
    // callee-saved seat for the short-lived loads).
    // B18R13: register diff (orig edx=diff/t,
    // ecx=limit, edi=tmp; plain diff B18R3-R12
    // obj 77 vs orig 79).
    register unsigned int diff = p->m_18;
    // B18R7: register pos/avail for the callee-saved
    // seats (orig ebx=pos held to the final add,
    // esi=avail clamped into m_10, edx=diff/t,
    // ecx=limit; plain pos/avail B18R2-R6 still
    // mismatched at the same size).
    register unsigned int pos = p->m_4;
    // B18R14: register avail predeclared before tmp,
    // assigned at its orig load point below (orig
    // edx=m_18 / push ebx / ebx=m_4 / push esi /
    // push edi / edi=m_14, esi=avail loaded only
    // after the first clamp; avail declared at the
    // load B18R2-R13 obj 77 vs orig 79).
    register unsigned int avail;
    register unsigned int tmp = p->m_14;
    // B18R9: limit built in two steps (orig or ecx,-1 /
    // sub ecx,ebx, ecx=limit / edx=diff; reference param
    // B18R8 inert at same size, fused -1-pos init
    // B18R2-R8 still mismatched).
    unsigned int limit = (unsigned int)-1;
    limit -= pos;
    diff -= tmp;
    // B18R11: both limit clamps as min-ternary
    // assignments (orig cmp edx,ecx / jnc / mov
    // ecx,edx twice; if-form clamps B18R2-R10 obj
    // 77 vs orig 79).
    limit = diff < limit ? diff : limit;
    // B18R5: avail load split from the subtraction
    // (orig esi=m_c / edi=m_44 / esi-=ebx; B18R4
    // fused avail=m_c-pos load still mismatched at
    // the same size).
    avail = p->m_c;
    tmp = p->m_44;
    avail -= pos;
    // B18R10: t as nested ternary and the m_20 clamp
    // through a cap local (orig edx=avail copy, cmp
    // edx,edi / ja sub, test/jbe keep, mov edx,1;
    // edx=m_20 / cmp esi,edx / jbe / mov esi,edx;
    // if/else t + direct field clamp B18R2-R9 still
    // mismatched at the same size).
    // B18R12: t as if/else chain, ternary clamps
    // kept (orig edx=avail copy / cmp edx,edi / ja
    // sub / test edx / jbe keep / mov edx,1; nested
    // ternary t B18R10-R11 obj 77 vs orig 79,
    // if/else was only tried pre-ternary-clamps).
    unsigned int t;
    if (avail > tmp) {
        t = avail - tmp;
    } else if (avail != 0) {
        t = 1;
    } else {
        t = 0;
    }
    limit = t < limit ? t : limit;
    {
        unsigned int cap = p->m_20;
        if (avail > cap) {
            avail = cap;
        }
    }
    // B18R6: pos mutated in place before the stores
    // (orig pop edi / add ebx,ecx / mov [m_10],esi /
    // pop esi / mov [m_8],ebx; B18R5 p->m_8 = pos +
    // limit still mismatched at the same size).
    pos += limit;
    p->m_10 = avail;
    p->m_8 = pos;
    return p;
}


// ---- 0x0048adc0 (eax = len in orig, 9 stack args; plain ret;
//      LzFind GetMatchesSpec2 shape) ----
// B18R9: de-volatilize matchPos, keep volatile
// cutValue only (B18R8 both volatile overshot
// 224 -> 234 vs orig 227; orig cutValue dec/store/
// reload in its slot is the expensive shape,
// matchPos slot store is a plain spill).
// B18R10: volatile matchPos only, cutValue plain
// (B18R9 volatile cutValue alone obj 233 vs orig
// 227, plain both 224; orig matchPos stored to its
// parameter slot every iteration, cutValue dec/
// store/reload in its slot -- the cheaper of the
// two volatile shapes is the untested one).
// B18R8: volatile mutated parameters matchPos/cutValue
// (orig matchPos stored back to its parameter slot,
// cutValue dec/store in its slot at the loop head and
// reloaded for the tail test; plain parameters B18R5-R7
// kept them in registers, obj 224 vs orig 227.  Same
// shape as 48aeb0/48b030; top-level volatile scalars
// leave the mangling unchanged).
static __declspec(noinline) unsigned int *Func0048ADC0(
    unsigned int len, unsigned int lenLimit,
    volatile unsigned int matchPos,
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
    unsigned int len, unsigned int lenLimit,
    volatile unsigned int matchPos,
    unsigned int pos, unsigned char *cur, unsigned int *son,
    unsigned int cyclicBufferPos, unsigned int cyclicBufferSize,
    unsigned int cutValue, unsigned int *distances)
{
    // B18R5: delta computed before the loop and
    // recomputed at the tail, plain diff local for
    // the inner compare (orig ecx=pos-matchPos before
    // the loop and at the tail, cutValue/cyclicSize/
    // cyclicPos reloaded from stack, diff=pb-cur
    // spilled to the push-ecx slot, edi=cur+1,
    // dl=[edx+edi] cmp dl,[edi]; B18R4 head-assigned
    // delta + pb[len2] compare was 228 vs orig 227,
    // volatile diff B18R3 gave 206).
    unsigned int len2;
    // B18R6: upstream while (cutValue-- != 0) loop
    // with the son store before delta is computed
    // (orig initial test cutValue / jz exit, dec at
    // the loop head, test of the decremented value
    // at the tail; son store before ecx=pos-matchPos.
    // B18R5 for(;;) with head cut test was 224 vs
    // orig 227).
    // B18R11: volatile distances local (orig edi=
    // distances, stored back to its slot after the
    // pair of writes and reloaded at the tail/exit;
    // plain distances parameter B18R5-R10 obj 217
    // vs orig 227 with volatile matchPos kept).
    unsigned int *volatile dist = distances;
    son[cyclicBufferPos] = matchPos;
    unsigned int delta = pos - matchPos;
    while (cutValue-- != 0) {
        if (delta >= cyclicBufferSize) {
            break;
        }
        {
            unsigned int *pair =
                son + (cyclicBufferPos - delta +
                       (cyclicBufferPos < delta ? cyclicBufferSize : 0));
            unsigned char *pb = cur - delta;
            matchPos = *pair;
            if (pb[len] == cur[len] && pb[0] == cur[0]) {
                {
                    int diff = (int)(pb - cur);
                    // B18R7: inner compare through a
                    // walking pointer (orig lea edi,
                    // [ebp+1] / mov dl,[diff+edi] /
                    // cmp dl,[edi] / inc esi / inc edi;
                    // cur[len2+diff] indexing B18R5-R6
                    // was 224 vs orig 227).
                    unsigned char *pc = cur + 1;
                    for (len2 = 1; len2 != lenLimit; len2++) {
                        if (pc[diff] != *pc) {
                            break;
                        }
                        pc++;
                    }
                }
                if (len < len2) {
                    // B18R12: dist writes through a plain
                    // copy, one volatile read + one
                    // volatile store-back (orig edi=
                    // [dist slot] reload / [edi]=len2 /
                    // add edi,4 / dec ecx / [edi]=ecx /
                    // add edi,4 / mov [slot],edi;
                    // *dist++ twice B18R11 obj 237 vs
                    // orig 227, plain dist was 217).
                    // B18R13: plain-copy writes as
                    // *d++ twice, still one volatile
                    // read + one store-back (orig edi=
                    // [slot] / [edi]=len2 / add edi,4 /
                    // dec ecx / [edi]=ecx / add edi,4 /
                    // mov [slot],edi; indexed d[0]/d[1]
                    // + d+2 B18R12 obj 219 vs orig 227,
                    // *dist++ twice was 237).
                    unsigned int *d = dist;
                    *d++ = len2;
                    // B18R14: delta pre-decremented in
                    // the write (orig add edi,4 / dec
                    // ecx / [edi]=ecx / add edi,4, delta
                    // recomputed at the tail; delta - 1
                    // expression B18R5-R13 obj 221 vs
                    // orig 227).
                    *d++ = --delta;
                    dist = d;
                    len = len2;
                    if (len2 == lenLimit) {
                        break;
                    }
                }
            }
        }
        delta = pos - matchPos;
    }
    return dist;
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
    Func0048AC50(*(CUnk0048AC50 *)p);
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

// B18R8: reference parameter (AAU mangling) with a
// register alias (orig p=ESI held across the loop,
// count dec in its stack slot; plain pointer parameter
// still mismatched, see round sizes in the report).
// Reference p is the alternative shape to volatile
// over-pinning, cf. 48d950/48e0b0.
// B18R9: volatile count parameter (orig dec count
// in its stack slot at the loop tail; reference p
// B18R8 inert, obj 161 vs orig 163.  Top-level
// volatile scalar leaves mangling unchanged).
// B18R10: plain count again (volatile count B18R9
// overshot 161 -> 166 vs orig 163) with register
// mask below for the edi seat.
__declspec(noinline) void Func0048B7A0(CUnk0048B7A0 &pRef, unsigned int count)
{
    register CUnk0048B7A0 *p = &pRef;
    do {
        // B18R6: register avail/oldPos for the
        // callee-saved seats (orig ebp=avail pushed
        // last to the helper, ebx=oldPos; B18R5 plain
        // locals shrank obj to 156 vs orig 163).
        register unsigned int avail = p->m_10;
        if (avail < 3) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            // B18R2: hash2 as unmasked copy, masked at
            // the store (orig and eax,0x3ff after the
            // main hash store), mask local loaded after
            // the hash base (orig ecx=hash, edi=mask).
            // B18R5: hash2/hash as separate locals, not
            // mutated copies (orig edi=crc[m_0[0]] /
            // eax=m_0[1] / xor edx,edx / dh=m_0[2] /
            // ecx=m_24 / eax^=edi / edi=m_2c / edx^=eax
            // / edx&=edi; B18R2-R4 copy-mutate forms
            // still mismatched, obj 162 vs orig 163).
            // B18R11: data pointer local for the byte
            // loads (orig ecx=m_0 once, dl=[ecx] /
            // eax=[ecx+1] / dh=[ecx+2], then ecx=m_24;
            // repeated p->m_0 indexing B18R2-R10 obj
            // 161 vs orig 163).
            // B18R14: register data (orig ecx=m_0 for
            // the byte loads, then ecx=m_24 hash base;
            // plain data local B18R11-R13 obj 161 vs
            // orig 163).
            register unsigned char *data = p->m_0;
            unsigned int hash2Value =
                p->m_60[data[0]] ^ data[1];
            {
                // B18R12: hash base loaded before the
                // mask, hashValue associated byte2-term
                // first (orig dh=data[2] / ecx=m_24 /
                // xor eax,edi / edi=m_2c / xor edx,eax /
                // and edx,edi; hash2-first association
                // + data local B18R11 obj 161 vs 163).
                // B18R13: register hash base (orig
                // ecx=m_24 held across both hash
                // stores; plain hash base B18R2-R12
                // obj 161 vs orig 163).
                register unsigned int *hash = p->m_24;
                unsigned int hashValue =
                    ((unsigned int)data[2] << 8) ^ hash2Value;
                // B18R10: register mask (orig ecx=hash /
                // edi=mask, then edi=pos for both hash
                // stores, ebx=oldPos, ebp=avail; plain
                // mask B18R2-R9, volatile count overshot
                // to 166 vs orig 163).
                register unsigned int mask = p->m_2c;
                hashValue &= mask;
                register unsigned int oldPos = hash[hashValue + 0x400];
                // B18R7: register pos (orig edi=mask,
                // then edi=pos for both hash stores,
                // ebx=oldPos, ebp=avail; plain pos
                // B18R5-R6 was 161 vs orig 163).
                register unsigned int pos = p->m_4;
                hash[hashValue + 0x400] = pos;
                hash[hash2Value & 0x3ff] = pos;
                Helper0048B7A0_0048B030(avail, oldPos, p->m_4, p->m_0,
                                        p->m_28, p->m_14, p->m_18, p->m_30);
            }
            {
                // B18R2: all four loads first, incs, cmp,
                // then stores (orig ebx=m_14 / edi=m_0 /
                // edx=m_4 / ecx=m_8, inc ebx/edi/edx,
                // eax=edx cmp eax,ecx, stores after;
                // B18R1 interleaved stores still
                // mismatched).
                // B18R3: register tail locals, loads then
                // incs (orig ebx=m_14 / edi=m_0 / edx=m_4 /
                // ecx=m_8, inc ebx/edi/edx, eax=edx cmp
                // eax,ecx, stores after; B18R2 load+1
                // locals folded toward memory incs).
                // B18R4: direct field increments with
                // ++p->m_4 in the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, then all three stores;
                // B18R3 register locals compared pos2
                // directly and skipped the eax copy).
                // B18R5: register tail locals, stores
                // before the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, stores, jnz; B18R4 direct
                // field increments still mismatched).
                register unsigned int cyc = p->m_14;
                register unsigned char *buf = p->m_0;
                register unsigned int pos2 = p->m_4;
                unsigned int limit = p->m_8;
                cyc++;
                buf++;
                pos2++;
                p->m_14 = cyc;
                p->m_0 = buf;
                p->m_4 = pos2;
                if (pos2 == limit) {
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

// B18R8: reference parameter (AAU mangling) with a
// register alias (orig p=ESI held across the loop,
// count dec in its stack slot; plain pointer parameter
// still mismatched, see round sizes in the report).
// Reference p is the alternative shape to volatile
// over-pinning, cf. 48d950/48e0b0.
// B18R10: volatile count parameter (orig dec count
// in its stack slot at the loop tail; plain count +
// volatile avail B18R9 obj 203 vs orig 213, volatile
// count added +5 in 48b7a0.  Top-level volatile
// scalar leaves mangling unchanged).
__declspec(noinline) void Func0048B850(CUnk0048B850 &pRef, volatile unsigned int count)
{
    register CUnk0048B850 *p = &pRef;
    // B18R7: avail declared outside the loop (orig
    // eax=m_10 / cmp eax,4 / mov [p slot],eax, avail
    // reloaded from the reused parameter slot for
    // the helper push; loop-local avail B18R5-R6
    // was 201 vs orig 213).
    // B18R9: volatile avail local (orig avail stored
    // to the reused parameter slot at the loop head
    // and reloaded for the helper push; reference p
    // B18R8 inert, obj 201 vs orig 213).
    volatile unsigned int avail;
    do {
        avail = p->m_10;
        if (avail < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            // B18R2: hash2/hash3 as unmasked copies,
            // masked at the stores (orig and edx,0xffff
            // / and edi,0x3ff after the main store),
            // mask local loaded early (orig ebx=mask,
            // later ebx=pos).
            // B18R5: hash2/hash3/hash as separate
            // locals, mask loaded between hash2 and
            // hash3 (orig edi=crc[m_0[0]] / eax=m_0[1]
            // / ebx=m_2c / dh=m_0[2] / ecx=crc[m_0[3]]
            // / eax^=edi / edi=eax / eax^=edx / shl
            // ecx,5 / ecx^=eax / edx=eax / eax=m_24 /
            // ecx&=ebx; copy-mutate forms still
            // mismatched, obj 208 vs orig 213).
            // B18R12: data pointer local for the byte
            // loads (orig ecx=m_0 once / dl=[ecx] /
            // eax=[ecx+1] / dh=[ecx+2] / ecx=[ecx+3];
            // repeated p->m_0 indexing B18R5-R11 obj
            // 211 vs orig 213, data local only tried
            // in 48b7a0 B18R11).
            // B18R14: register data (orig ecx=m_0 for
            // the byte loads, ecx=crc[data[3]] after;
            // plain data local B18R12-R13 obj 211 vs
            // orig 213).
            register unsigned char *data = p->m_0;
            // B18R13: register hash2Value (orig edi=
            // crc copy, then edi=hash2 copy held to
            // the masked store; plain hash2
            // B18R5-R12 obj 211 vs orig 213).
            register unsigned int hash2Value =
                p->m_60[data[0]] ^ data[1];
            // B18R6: register mask/oldPos for the
            // callee-saved seats (orig ebx=mask, later
            // ebx=pos, ebp=oldPos; B18R5 plain locals
            // shrank obj to 201 vs orig 213).
            register unsigned int mask = p->m_2c;
            unsigned int hash3Value =
                hash2Value ^ ((unsigned int)data[2] << 8);
            unsigned int hashValue =
                hash3Value ^ (p->m_60[data[3]] << 5);
            hashValue &= mask;
            // B18R10: register hash base (orig eax=m_24
            // held across the three hash stores, ebp=
            // mask then oldPos, ebx=pos; plain hash
            // base B18R5-R9 obj 159 vs orig 171).
            register unsigned int *hash = p->m_24;
            register unsigned int oldPos = hash[hashValue + 0x10400];
            // B18R10: register pos (orig ebx=mask, then
            // ebx=pos held across the three hash stores
            // and pushed to the helper, ebp=oldPos;
            // plain pos B18R5-R9 obj 203 vs orig 213).
            register unsigned int pos = p->m_4;
            hash[hashValue + 0x10400] = pos;
            hash[(hash3Value & 0xffff) + 0x400] = pos;
            hash[hash2Value & 0x3ff] = pos;
            // B18R11: helper pos argument reloaded from
            // the field (orig ebx=pos for the hash
            // stores, then ecx=m_4 reloaded and pushed;
            // pos local passed B18R5-R10 obj 208 vs
            // orig 213).
            Helper0048B850_0048B030(avail, oldPos, p->m_4, p->m_0,
                                    p->m_28, p->m_14, p->m_18, p->m_30);
            {
                // B18R2: all four loads first, incs, cmp,
                // then stores (orig ebx=m_14 / edi=m_0 /
                // edx=m_4 / ecx=m_8, inc ebx/edi/edx,
                // eax=edx cmp eax,ecx, stores after;
                // B18R1 interleaved stores still
                // mismatched).
                // B18R3: register tail locals, loads then
                // incs (orig ebx=m_14 / edi=m_0 / edx=m_4 /
                // ecx=m_8, inc ebx/edi/edx, eax=edx cmp
                // eax,ecx, stores after; B18R2 load+1
                // locals folded toward memory incs).
                // B18R4: direct field increments with
                // ++p->m_4 in the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, then all three stores;
                // B18R3 register locals compared pos2
                // directly and skipped the eax copy).
                // B18R5: register tail locals, stores
                // before the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, stores, jnz; B18R4 direct
                // field increments still mismatched).
                register unsigned int cyc = p->m_14;
                register unsigned char *buf = p->m_0;
                register unsigned int pos2 = p->m_4;
                unsigned int limit = p->m_8;
                cyc++;
                buf++;
                pos2++;
                p->m_14 = cyc;
                p->m_0 = buf;
                p->m_4 = pos2;
                if (pos2 == limit) {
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

// B18R8: reference parameter (AAU mangling) with a
// register alias (orig p=ESI held across the loop,
// count dec in its stack slot; plain pointer parameter
// still mismatched, see round sizes in the report).
// Reference p is the alternative shape to volatile
// over-pinning, cf. 48d950/48e0b0.
// B18R10: volatile count parameter (orig dec count
// in its stack slot at the loop tail; plain count +
// register hash trio B18R9 obj 159 vs orig 171,
// volatile count added +5 in 48b7a0.  Top-level
// volatile scalar leaves mangling unchanged).
__declspec(noinline) void Func0048B930(CUnk0048B930 &pRef, volatile unsigned int count)
{
    register CUnk0048B930 *p = &pRef;
    // B18R13: volatile avail local outside the loop
    // (orig cmp [esi+0x10],4 direct; direct field
    // test B18R2-R12 obj 164 vs orig 171, volatile
    // avail slot shape is the 48b850 pattern).
    // B18R14: REVERT B18R13 volatile avail (164 ->
    // 180 vs orig 171); back to the direct field
    // test cmp [esi+0x10],4.
    do {
        if (p->m_10 < 4) {
            Func0048B160((CUnk0048B160 *)p);
        } else {
            // R8: mask/pos locals before the hash calc (orig
            // ebp=mask then oldPos, ebx=pos; R7 no ebp push,
            // mask as mem operand, lea slot address).
            // B18R6: register mask/pos for the
            // callee-saved seats (orig ebp=mask,
            // ebx=pos; B18R5 plain locals shrank obj
            // to 159 vs orig 171).
            // B18R14: mask assignment split to its
            // orig load point after byte1 below (orig
            // edi=crc[data[0]] / eax=data[1] / ebp=
            // m_2c / ebx=m_4; mask loaded at entry
            // B18R6-R13 obj 164 vs orig 171).
            register unsigned int mask;
            register unsigned int pos;
            // B18R2: hash2/hash3 as unmasked copies,
            // masked at the stores (orig and edx,0xffff
            // / and edi,0x3ff after the main store).
            // B18R5: hash2/hash3/hash as separate
            // locals, pos loaded after hash2 (orig
            // edi=crc[m_0[0]] / eax=m_0[1] / ebp=m_2c
            // / ebx=m_4 / dh=m_0[2] / ecx=crc[m_0[3]]
            // / eax^=edi / shl ecx,5 / edi=eax /
            // eax^=edx / ecx^=eax / ecx&=ebp / edx=eax;
            // copy-mutate forms still mismatched, obj
            // 169 vs orig 171).
            // B18R9: register hash trio (orig edi=hash2
            // copy / edx=hash3 copy / ecx=hash, all
            // three live across the stores; reference p
            // B18R8 inert, obj 159 vs orig 171).
            // B18R11: hash2 split around the pos
            // loads (orig edi=crc[m_0[0]] / eax=m_0[1]
            // / ebp=m_2c / ebx=m_4 / dh=m_0[2] / ecx=
            // crc[m_0[3]] / eax^=edi; fused hash2 then
            // pos B18R5-R10 obj 164 vs orig 171).
            // B18R12: data pointer local for the byte
            // loads (orig ecx=m_0 once / dl=[ecx] /
            // eax=[ecx+1] / dh=[ecx+2] / ecx=[ecx+3];
            // repeated p->m_0 indexing + crc/byte1
            // split B18R11 obj 164 vs orig 171).
            unsigned char *data = p->m_0;
            register unsigned int crcValue = p->m_60[data[0]];
            unsigned char byte1 = data[1];
            mask = p->m_2c;
            pos = p->m_4;
            register unsigned int hash2Value =
                crcValue ^ byte1;
            register unsigned int hash3Value =
                hash2Value ^ ((unsigned int)data[2] << 8);
            register unsigned int hashValue =
                hash3Value ^ (p->m_60[data[3]] << 5);
            hashValue &= mask;
            // B18R10: register hash base (orig eax=m_24
            // held across the three hash stores, ebp=
            // mask then oldPos, ebx=pos; plain hash
            // base B18R5-R9 obj 159 vs orig 171).
            register unsigned int *hash = p->m_24;
            // B18R7: register oldPos (orig ebp=mask,
            // then ebp=oldPos held across the three
            // hash stores into son[cyc], ebx=pos;
            // plain oldPos B18R5-R6 was 159 vs
            // orig 171).
            register unsigned int oldPos = hash[hashValue + 0x10400];
            hash[hashValue + 0x10400] = pos;
            hash[(hash3Value & 0xffff) + 0x400] = pos;
            hash[hash2Value & 0x3ff] = pos;
            p->m_28[p->m_14] = oldPos;
            {
                // B18R2: all four loads first, incs, cmp,
                // then stores (orig ebx=m_14 / edi=m_0 /
                // edx=m_4 / ecx=m_8, inc ebx/edi/edx,
                // eax=edx cmp eax,ecx, stores after;
                // B18R1 interleaved stores still
                // mismatched).
                // B18R3: register tail locals, loads then
                // incs (orig ebx=m_14 / edi=m_0 / edx=m_4 /
                // ecx=m_8, inc ebx/edi/edx, eax=edx cmp
                // eax,ecx, stores after; B18R2 load+1
                // locals folded toward memory incs).
                // B18R4: direct field increments with
                // ++p->m_4 in the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, then all three stores;
                // B18R3 register locals compared pos2
                // directly and skipped the eax copy).
                // B18R5: register tail locals, stores
                // before the test (orig ebx=m_14 /
                // edi=m_0 / edx=m_4 / ecx=m_8 loads,
                // inc ebx/edi/edx, mov eax,edx / cmp
                // eax,ecx, stores, jnz; B18R4 direct
                // field increments still mismatched).
                register unsigned int cyc = p->m_14;
                register unsigned char *buf = p->m_0;
                register unsigned int pos2 = p->m_4;
                unsigned int limit = p->m_8;
                cyc++;
                buf++;
                pos2++;
                p->m_14 = cyc;
                p->m_0 = buf;
                p->m_4 = pos2;
                if (pos2 == limit) {
                    Func0048AD70((CUnk0048AD70 *)p);
                }
            }
        }
    } while (--count != 0);
}

