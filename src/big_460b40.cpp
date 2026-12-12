// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1),
// MEGA batch 16 worker b1 (big function).
//
// 0x00460b40 (7195 bytes): RakNet SHA1::Transform
// (thiscall, RET 0x8; args state[5], buffer[64]).
// Identification evidence (asm/text/func_00460b40.s):
//  - No calls, no branches: 80 fully unrolled SHA1 rounds, round
//    constants 0x5a827999 x20, 0x6ed9eba1 x20, 0x8f1bbcdc x20,
//    0xca62c1d6 x20 in that order (R0/R1, R2, R3, R4 groups).
//  - Prologue copies the 64-byte input block with rep movsd into
//    the member array at this+0x74 (block[16], ending at this+0xb4,
//    the known SHA1 object size); a..e are loaded from the state
//    argument (callers 0x462760/0x462830 pass this+4 as state and
//    this+0x20 / input data as buffer), and state[0..4] += a..e at
//    the end. This+4 state[5] matches the init at 0x460b10
//    (0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0).
//  - Rounds 0..15 byte-swap block[i] in the BLK0 shape
//    (ROL(x,24)&0xff00ff00)|(ROL(x,8)&0x00ff00ff); rounds 16..79
//    store block[i&15] = ROL(block[(i+13)&15] ^ block[(i+8)&15] ^
//    block[(i+2)&15] ^ block[i&15], 1) back to this+0x74+(i&15)*4
//    (64 such stores in the asm). The f-functions are the classic
//    Ch / parity / Maj / parity forms, w = ROL(w,30) each round.
// This is the Steve Reid public-domain SHA1 transform as adapted
// by RakNet (block kept as a member instead of a stack union),
// written with the upstream ROL/BLK0/BLK/R0..R4 macros.
// Param top-level const gives the exact symbol
// ?Transform@SHA1@RakNet@@AAEXQAKQBE@Z (private, QAK/QBE).
// Candidate only: byte identity is for CI to judge.
#include <string.h>
#pragma intrinsic(memcpy)

#define ROL(value, bits) (((value) << (bits)) | ((value) >> (32 - (bits))))

#define BLK0(i) (block[i] = (ROL(block[i],24) & 0xFF00FF00) | \
                            (ROL(block[i],8) & 0x00FF00FF))
#define BLK(i) (block[i&15] = ROL(block[(i+13)&15] ^ block[(i+8)&15] ^ \
                                  block[(i+2)&15] ^ block[i&15],1))

/* (R0+R1), R2, R3, R4 are the different operations used in SHA1 */
#define R0(v,w,x,y,z,i) z += ((w&(x^y))^y) + BLK0(i) + 0x5A827999 + ROL(v,5); \
                        w = ROL(w,30);
#define R1(v,w,x,y,z,i) z += ((w&(x^y))^y) + BLK(i) + 0x5A827999 + ROL(v,5); \
                        w = ROL(w,30);
#define R2(v,w,x,y,z,i) z += (w^x^y) + BLK(i) + 0x6ED9EBA1 + ROL(v,5); \
                        w = ROL(w,30);
#define R3(v,w,x,y,z,i) z += (((w|x)&y)|(w&x)) + BLK(i) + 0x8F1BBCDC + \
                             ROL(v,5); w = ROL(w,30);
#define R4(v,w,x,y,z,i) z += (w^x^y) + BLK(i) + 0xCA62C1D6 + ROL(v,5); \
                        w = ROL(w,30);

/* Mega batch 17 scheduler experiment, round 3 (permuter-style).
 * Same size 7195, ndiff 163, all in the BLK xor chain of rounds
 * 19/24/32/35/40/48/51/56/64/67/72 -- exactly the rounds where
 * block[0] (the disp0 [eax] operand) is a xor term with i&15 in
 * {0,3,8}.  In every affected round orig consumes the block[0]
 * term one position LATER than obj (term order A=(i+13), B=(i+8),
 * C=(i+2), D=i: i&15=0 orig B C A D, =3 orig B D C A, =8 orig
 * D A B C; round 19 orig B C D A, round 24 orig C D A B).
 * Proven no-ops: declaration order of the block pointer vs a..e;
 * swapping the disp0 term with its neighbour in the WRITTEN xor
 * order (c2 canonicalizes the chain by its own cost model);
 * explicit pointer arithmetic *(block+idx) for every term
 * (round 1, BLKP -- lowers to identical IL).  Round 2's compound
 * temp chain (t=A; t^=B; t^=C; t^=D as separate statements)
 * exploded to 7680 bytes and was reverted: statement boundaries
 * inside the xor chain are expensive in this function.
 * Round-3 hypothesis -- named temp preloading ONLY the neighbour
 * term (the term orig consumes immediately before block[0]):
 * block[5] in rounds 24/35/40/51/56/67/72, block[13] in rounds
 * 32/48/64, block[3] in round 19.  Evidence for the lever: in
 * rounds 40/56/67 orig preloads that neighbour into a register
 * (mov ebp,[eax+14]) and xors block[0] from memory, while obj
 * preloads block[0] and xors the neighbour from memory -- a temp
 * initialized before the round statement forces exactly orig's
 * preload choice there.  In rounds where orig xors the neighbour
 * from memory (19/24/35/48/51/64) the temp load may fold back
 * into the xor operand while keeping its earlier schedule slot,
 * or cost a small extra load; in rounds 32/72 obj already
 * preloads the neighbour and xors block[0] early, so those two
 * may not move.  Only the 11 affected rounds change; the other
 * 69 keep the plain macros so matched rounds cannot regress.
 * BLKTA/BLKTC/BLKTD put the temp at the A/C/D term position
 * respectively, written term order otherwise unchanged. */
#define BLKTA(i) (block[i&15] = ROL(t ^ block[(i+8)&15] ^ \
                                    block[(i+2)&15] ^ block[i&15],1))
#define BLKTC(i) (block[i&15] = ROL(block[(i+13)&15] ^ block[(i+8)&15] ^ \
                                    t ^ block[i&15],1))
#define BLKTD(i) (block[i&15] = ROL(block[(i+13)&15] ^ block[(i+8)&15] ^ \
                                    block[(i+2)&15] ^ t,1))
#define R1B(v,w,x,y,z,blk) z += ((w&(x^y))^y) + blk + 0x5A827999 + \
                                ROL(v,5); w = ROL(w,30);
#define R2B(v,w,x,y,z,blk) z += (w^x^y) + blk + 0x6ED9EBA1 + ROL(v,5); \
                                w = ROL(w,30);
#define R3B(v,w,x,y,z,blk) z += (((w|x)&y)|(w&x)) + blk + 0x8F1BBCDC + \
                                ROL(v,5); w = ROL(w,30);
#define R4B(v,w,x,y,z,blk) z += (w^x^y) + blk + 0xCA62C1D6 + ROL(v,5); \
                                w = ROL(w,30);

namespace RakNet {

class SHA1 {
private:
    void Transform(unsigned long * const state,
                   const unsigned char * const buffer);

    char _pad0[4];                  /* +0x00 vtable */
    unsigned long m_state[5];       /* +0x04 */
    unsigned long m_count[2];       /* +0x18 */
    unsigned char m_buffer[64];     /* +0x20 */
    unsigned char m_digest[20];     /* +0x60 */
    unsigned long block[16];        /* +0x74 */
};

void SHA1::Transform(unsigned long * const state,
                     const unsigned char * const buffer)
{
    /* Local base pointer: orig keeps &block in EAX for the whole
       function (disp8 block[i] accesses); indexing the member
       through this instead makes block[2..15] disp32 accesses
       (this+0x7c..0xb0) and inflates the function by ~1 KB.
       Pointer declared before a..e (decl-order swap was a proven
       no-op for the remaining disp0 scheduling diff; see the
       round-3 experiment note above). */
    unsigned long *block = this->block;
    unsigned long a, b, c, d, e;

    /* Copy buffer to block */
    memcpy(block, buffer, 64);

    /* Initialize the working variables */
    a = state[0];
    b = state[1];
    c = state[2];
    d = state[3];
    e = state[4];

    /* 80 rounds of SHA1 */
    R0(a,b,c,d,e,0);
    R0(e,a,b,c,d,1);
    R0(d,e,a,b,c,2);
    R0(c,d,e,a,b,3);
    R0(b,c,d,e,a,4);
    R0(a,b,c,d,e,5);
    R0(e,a,b,c,d,6);
    R0(d,e,a,b,c,7);
    R0(c,d,e,a,b,8);
    R0(b,c,d,e,a,9);
    R0(a,b,c,d,e,10);
    R0(e,a,b,c,d,11);
    R0(d,e,a,b,c,12);
    R0(c,d,e,a,b,13);
    R0(b,c,d,e,a,14);
    R0(a,b,c,d,e,15);
    R1(e,a,b,c,d,16);
    R1(d,e,a,b,c,17);
    R1(c,d,e,a,b,18);
    { unsigned long t = block[3];  R1B(b,c,d,e,a,BLKTD(19)); }
    R2(a,b,c,d,e,20);
    R2(e,a,b,c,d,21);
    R2(d,e,a,b,c,22);
    R2(c,d,e,a,b,23);
    { unsigned long t = block[5];  R2B(b,c,d,e,a,BLKTA(24)); }
    R2(a,b,c,d,e,25);
    R2(e,a,b,c,d,26);
    R2(d,e,a,b,c,27);
    R2(c,d,e,a,b,28);
    R2(b,c,d,e,a,29);
    R2(a,b,c,d,e,30);
    R2(e,a,b,c,d,31);
    { unsigned long t = block[13]; R2B(d,e,a,b,c,BLKTA(32)); }
    R2(c,d,e,a,b,33);
    R2(b,c,d,e,a,34);
    { unsigned long t = block[5];  R2B(a,b,c,d,e,BLKTC(35)); }
    R2(e,a,b,c,d,36);
    R2(d,e,a,b,c,37);
    R2(c,d,e,a,b,38);
    R2(b,c,d,e,a,39);
    { unsigned long t = block[5];  R3B(a,b,c,d,e,BLKTA(40)); }
    R3(e,a,b,c,d,41);
    R3(d,e,a,b,c,42);
    R3(c,d,e,a,b,43);
    R3(b,c,d,e,a,44);
    R3(a,b,c,d,e,45);
    R3(e,a,b,c,d,46);
    R3(d,e,a,b,c,47);
    { unsigned long t = block[13]; R3B(c,d,e,a,b,BLKTA(48)); }
    R3(b,c,d,e,a,49);
    R3(a,b,c,d,e,50);
    { unsigned long t = block[5];  R3B(e,a,b,c,d,BLKTC(51)); }
    R3(d,e,a,b,c,52);
    R3(c,d,e,a,b,53);
    R3(b,c,d,e,a,54);
    R3(a,b,c,d,e,55);
    { unsigned long t = block[5];  R3B(e,a,b,c,d,BLKTA(56)); }
    R3(d,e,a,b,c,57);
    R3(c,d,e,a,b,58);
    R3(b,c,d,e,a,59);
    R4(a,b,c,d,e,60);
    R4(e,a,b,c,d,61);
    R4(d,e,a,b,c,62);
    R4(c,d,e,a,b,63);
    { unsigned long t = block[13]; R4B(b,c,d,e,a,BLKTA(64)); }
    R4(a,b,c,d,e,65);
    R4(e,a,b,c,d,66);
    { unsigned long t = block[5];  R4B(d,e,a,b,c,BLKTC(67)); }
    R4(c,d,e,a,b,68);
    R4(b,c,d,e,a,69);
    R4(a,b,c,d,e,70);
    R4(e,a,b,c,d,71);
    { unsigned long t = block[5];  R4B(d,e,a,b,c,BLKTA(72)); }
    R4(c,d,e,a,b,73);
    R4(b,c,d,e,a,74);
    R4(a,b,c,d,e,75);
    R4(e,a,b,c,d,76);
    R4(d,e,a,b,c,77);
    R4(c,d,e,a,b,78);
    R4(b,c,d,e,a,79);

    /* Add the working variables back into state */
    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;
    state[4] += e;
}

} /* namespace RakNet */
