/* compiler: 1.2/base */
typedef signed int s32;
typedef signed long long s64;
typedef struct {
    s32 x, y, z;
} V;
void func_01ff8894(s32 *a, s32 *m, s32 *out) {
    s32 x  = a[9];
    s32 y  = a[10];
    s32 z  = a[11];
    out[0] = (s32) ((((s64) x * m[0] + (s64) y * m[3] + (s64) z * m[6]) >> 12) + m[9]);
    out[1] = (s32) ((((s64) x * m[1] + (s64) y * m[4] + (s64) z * m[7]) >> 12) + m[10]);
    out[2] = (s32) ((((s64) x * m[2] + (s64) y * m[5] + (s64) z * m[8]) >> 12) + m[11]);
}
