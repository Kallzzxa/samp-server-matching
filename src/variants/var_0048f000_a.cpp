// Variant sweep family A (statement-order / temp placement)
// for 0x0048f000, batch 20 round 7.  Standalone TU,
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
// Orig 205B = obj 205B, same insns reordered: sole diff is
// mov ecx,[esp+0x30] (m21 load) hoisted to +0x80 in obj vs
// orig +0xb8 paired with mov edx,[esp+0x28] (m12) after the
// s21 doubling, before fstp [ecx].  Prefix (squares,
// diagonals, xy/wz and xz/wy cross terms) already matches
// orig and is kept verbatim in every variant; only tail
// statement order / temp placement / binding order varies.
// VARIANT=0 is the current src/smallfuncs34.cpp body verbatim.
#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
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
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    r12 = s12;
}

#elif VARIANT==2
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
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float t12 = yz - wx;
    float s12 = t12 + t12;
    r12 = s12;
}

#elif VARIANT==3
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
    float &r12 = *m12;
    float &r21 = *m21;
    float wx = w * x;
    float s21 = (wx + yz) + (wx + yz);
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT==4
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
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT==5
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
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT==6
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
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    r12 = s12;
}

#elif VARIANT==7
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
    *m21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *m12 = s12;
}

#elif VARIANT==8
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
    float *p12 = m12;
    float *p21 = m21;
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT==9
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
    float s12 = (yz - wx) + (yz - wx);
    float &r21 = *m21;
    r21 = s21;
    r12 = s12;
}

#elif VARIANT==10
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
    float &r21 = *m21;
    float &r12 = *m12;
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT==11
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
    float &r12 = *m12;
    float &r21 = *m21;
    r12 = s12;
    r21 = s21;
}

#endif
