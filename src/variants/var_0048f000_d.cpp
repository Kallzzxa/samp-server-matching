// Variant sweep family B gen2 (expression/type forms) for
// 0x0048f000 ?Func0048F000@@YAXMMMMPAM0000RAM010@Z
// (quaternion to 3x3 matrix; orig 205B = obj 205B,
// same-insns-reordered: obj hoists mov ecx,[esp+0x30]
// (m21 load) to +0x80, orig pairs it with the m12 load
// at +0xb8 after the s21 doubling, before fstp [ecx]).
// Standalone TU, VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
// Prefix through the xz/wy cross terms already matches
// orig and is kept verbatim except V11 (reference form
// for every output).  Axes: temp type/qualifiers
// (const/register/double), float expression association,
// compound doubling, inline products, volatile-pointee
// references, const pointer locals, chained assignment.
// Distinct from family A (statement order) and family B
// gen1 (addend swap, casts, 2.0f, t+t, index/deref,
// comma, plain squares).  VARIANT=0 is current body.
#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT == 0
// V0: current src/smallfuncs34.cpp body verbatim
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
// V1: const float tail-sum temps s21/s12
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
    const float s21 = (wx + yz) + (wx + yz);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    const float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT == 2
// V2: register float yz/wx and tail-sum temps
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
    register float yz = y * z;
    register float wx = w * x;
    register float s21 = (wx + yz) + (wx + yz);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    register float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT == 3
// V3: double tail-sum temps, (float) cast at stores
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
    double s21 = (wx + yz) + (wx + yz);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = (float)s21;
    double s12 = (yz - wx) + (yz - wx);
    r12 = (float)s12;
}

#elif VARIANT == 4
// V4: compound-assign doubling s21+=s21 / s12+=s12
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
    float s21 = wx + yz;
    s21 += s21;
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = yz - wx;
    s12 += s12;
    r12 = s12;
}

#elif VARIANT == 5
// V5: four-term left-associated tail sums, no doubling parens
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
    float s21 = wx + yz + wx + yz;
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = yz - wx + yz - wx;
    r12 = s12;
}

#elif VARIANT == 6
// V6: regrouped pairs (wx+wx)+(yz+yz) / (yz+yz)-(wx+wx)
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
    float s21 = (wx + wx) + (yz + yz);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (yz + yz) - (wx + wx);
    r12 = s12;
}

#elif VARIANT == 7
// V7: tail products inline in sums, yz/wx locals dropped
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
    float s21 = (w * x + y * z) + (w * x + y * z);
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21;
    float s12 = (y * z - w * x) + (y * z - w * x);
    r12 = s12;
}

#elif VARIANT == 8
// V8: volatile-pointee tail references float volatile &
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
    float volatile &r12 = *m12;
    float volatile &r21 = *m21;
    r21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    r12 = s12;
}

#elif VARIANT == 9
// V9: const pointer locals p12/p21 for tail stores, refs dropped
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
    float *const p12 = m12;
    float *const p21 = m21;
    *p21 = s21;
    float s12 = (yz - wx) + (yz - wx);
    *p12 = s12;
}

#elif VARIANT == 10
// V10: chained assignment expressions r21=s21=... / r12=s12=...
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
    float s21;
    float &r12 = *m12;
    float &r21 = *m21;
    r21 = s21 = (wx + yz) + (wx + yz);
    float s12;
    r12 = s12 = (yz - wx) + (yz - wx);
}

#elif VARIANT == 11
// V11: references for every output, bound at pointer-local points
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
{
    float &r00 = *m00;
    float ww = (float)((double)w * (double)w);
    float &r11 = *m11;
    float &r22 = *m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    r00 = xx - yy - zz + ww;
    float &r10 = *m10;
    r11 = yy - xx - zz + ww;
    float &r01 = *m01;
    r22 = zz - (yy + xx) + ww;
    float &r20 = *m20;
    float xy = x * y;
    float wz = w * z;
    r10 = (wz + xy) + (wz + xy);
    float &r02 = *m02;
    r01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    r20 = (xz - wy) + (xz - wy);
    r02 = (wy + xz) + (wy + xz);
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
