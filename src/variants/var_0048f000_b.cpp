// Variant sweep family B (expression-form permutations) for
// 0x0048f000 ?Func0048F000@@YAXMMMMPAM0000RAM010@Z
// (quaternion to 3x3 matrix; orig 205B = obj 205B,
// same-insns-reordered: obj hoists mov ecx,[m21] to +0x80,
// orig pairs mov ecx,m21 / mov edx,m12 at +0xb8 after the
// s21 doubling). Standalone TU, VC7.1 C++03,
// /O2 /Ob2 /GF /Gy /MT /EHsc, no extra flags.

#if VARIANT == 0
// V0: verbatim current body (smallfuncs34.cpp, comments stripped)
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

#elif VARIANT == 1
// V1: s21 addends swapped: (yz+wx)+(yz+wx)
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
    float s21 = (yz + wx) + (yz + wx);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT == 2
// V2: (float) casts on both tail-sum intermediates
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
    float s21 = (float)((wx + yz) + (wx + yz));
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (float)((yz - wx) + (yz - wx));
    r12 = s12;
}

#elif VARIANT == 3
// V3: tail sums as 2.0f*(...) instead of (t)+(t)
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
    float s21 = 2.0f * (wx + yz);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = 2.0f * (yz - wx);
    r12 = s12;
}

#elif VARIANT == 4
// V4: named t21/t12 locals, doubled as t+t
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

#elif VARIANT == 5
// V5: tail stores via pointer index m21[0]/m12[0], refs dropped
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
    m21[0] = s21;
    float s12 = (yz - wx) + (yz - wx);
    m12[0] = s12;
}

#elif VARIANT == 6
// V6: tail stores via direct deref *m21/*m12, refs dropped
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

#elif VARIANT == 7
// V7: comma-sequenced tail: (r21=s21, s12=..., r12=s12) one statement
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
    float s12;
    (r21 = s21, s12 = (yz - wx) + (yz - wx), r12 = s12);
}

#elif VARIANT == 8
// V8: s12 computed before s21, both sums before refs and stores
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

#elif VARIANT == 9
// V9: wx declared before yz + s21 addends swapped (yz+wx)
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
    float s21 = (yz + wx) + (yz + wx);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT == 10
// V10: refs bound r21 before r12, s12 inline in the r12 store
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
    r12 = (yz - wx) + (yz - wx);
}

#elif VARIANT == 11
// V11: plain (float)(v*v) squares + explicit diagonal parentheses
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float *p00 = m00;
    float ww = (float)(w * w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)(x * x);
    float yy = (float)(y * y);
    float zz = (float)(z * z);
    *p00 = ((xx - yy) - zz) + ww;
    float *p10 = m10;
    *p11 = ((yy - xx) - zz) + ww;
    float *p01 = m01;
    *p22 = (zz - (yy + xx)) + ww;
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

#endif
