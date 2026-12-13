// Variant sweep family A gen2 (statement order around the
// round-7 best A-V8 pointer-locals tail, diffbytes=26)
// for 0x0048f000 ?Func0048F000@@YAXMMMMPAM0000RAM010@Z
// (quaternion to 3x3 matrix; orig 205B = obj 205B,
// same-insns-reordered: obj hoists mov ecx,[m21] to +0x80,
// orig pairs mov ecx,m21 / mov edx,m12 at +0xb8 after the
// s21 doubling, before fstp [ecx]).  Standalone TU,
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc, no extra flags.
// Prefix (squares, diagonals, xy/wz and xz/wy cross terms)
// kept verbatim in every variant; only tail statement
// order / pointer-local placement varies.  A-V8 tail was:
// s21; p12=m12; p21=m21; *p21=s21; s12; *p12=s12.
// VARIANT=0 is the current src/smallfuncs34.cpp body.
#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: current src/smallfuncs34.cpp body verbatim (refs r12/r21)
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float s21 = (wx + yz) + (wx + yz);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT==1
// V1: A-V8 pointer locals, declaration order swapped p21 before p12 (orig load pair ecx=m21 then edx=m12)
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float s21 = (wx + yz) + (wx + yz);
    float *p21 = m21;
    float *p12 = m12;
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==2
// V2: p12/p21 declared before s21 computation (after wx)
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float *p12 = m12;
    float *p21 = m21;
    float s21 = (wx + yz) + (wx + yz);
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==3
// V3: p21/p12 declared before s21 computation (after wx)
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float *p21 = m21;
    float *p12 = m12;
    float s21 = (wx + yz) + (wx + yz);
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==4
// V4: split pair, p12 before s21 and p21 after s21
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float *p12 = m12;
    float s21 = (wx + yz) + (wx + yz);
    float *p21 = m21;
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==5
// V5: split pair, p21 before s21 and p12 after s21
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float *p21 = m21;
    float s21 = (wx + yz) + (wx + yz);
    float *p12 = m12;
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==6
// V6: s21 and s12 both computed before p12/p21, stores *p21 then *p12
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float s21 = (wx + yz) + (wx + yz);
    float s12 = (yz - wx) + (yz - wx);
    float *p12 = m12;
    float *p21 = m21;
    *p21 = s21;
    *p12 = s12;
}

#elif VARIANT==7
// V7: s12 computed before s21, then p21/p12, stores *p21 then *p12
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float s12 = (yz - wx) + (yz - wx);
    float s21 = (wx + yz) + (wx + yz);
    float *p21 = m21;
    float *p12 = m12;
    *p21 = s21;
    *p12 = s12;
}

#elif VARIANT==8
// V8: p12/p21 declared between yz and wx
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float *p12 = m12;
    float *p21 = m21;
    float wx = w * x;
    float s21 = (wx + yz) + (wx + yz);
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==9
// V9: wx declared before yz, p21/p12 after s21
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float wx = w * x;
    float yz = y * z;
    float s21 = (wx + yz) + (wx + yz);
    float *p21 = m21;
    float *p12 = m12;
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==10
// V10: yz/wx/s21 computed before *p20/*p02 stores, p12/p21 after those stores
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    float yz = y * z;
    float wx = w * x;
    float s21 = (wx + yz) + (wx + yz);
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float *p12 = m12;
    float *p21 = m21;
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==11
// V11: named t21/t12 doubled as t+t, p12/p21 after s21 (A-V8 placement)
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    float xy = x * y;
    float wz = w * z;
    *p10 = (wz + xy) + (wz + xy);
    float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    float yz = y * z;
    float wx = w * x;
    float t21 = wx + yz;
    float s21 = t21 + t21;
    float *p12 = m12;
    float *p21 = m21;
    *p21 = s21;
    float t12 = yz - wx;
    float s12 = t12 + t12;
    *p12 = s12;
}

#endif
