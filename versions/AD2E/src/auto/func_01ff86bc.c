typedef long long s64;
typedef int s32;
typedef struct {
    s32 x, y, z;
} Vec;
extern s64 data_02124d28;
extern void func_0206810c(const Vec *a, const Vec *b, Vec *axb);
extern s32 func_02006a20(const Vec *a, Vec *b);
static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
/* Blends the first two axes of matrices a and b by t (20.12), then rebuilds an orthonormal 3x3 basis into out. */
void func_01ff86bc(const Vec *a, const Vec *b, Vec *out, s32 t) {
    Vec r[3];
    s64 minLenSq;
    r[0].x   = a[0].x + FX_Mul(b[0].x - a[0].x, t);
    r[0].y   = a[0].y + FX_Mul(b[0].y - a[0].y, t);
    r[0].z   = a[0].z + FX_Mul(b[0].z - a[0].z, t);
    r[1].x   = a[1].x + FX_Mul(b[1].x - a[1].x, t);
    r[1].y   = a[1].y + FX_Mul(b[1].y - a[1].y, t);
    r[1].z   = a[1].z + FX_Mul(b[1].z - a[1].z, t);
    minLenSq = data_02124d28;
    if ((s64) r[0].x * r[0].x + (s64) r[0].y * r[0].y + (s64) r[0].z * r[0].z >= minLenSq) {
        func_02006a20(&r[0], &r[0]);
    }
    func_0206810c(&r[0], &r[1], &r[2]);
    if ((s64) r[2].x * r[2].x + (s64) r[2].y * r[2].y + (s64) r[2].z * r[2].z >= minLenSq) {
        func_02006a20(&r[2], &r[2]);
    }
    func_0206810c(&r[2], &r[0], &r[1]);
    out[0].x = r[0].x;
    out[0].y = r[0].y;
    out[0].z = r[0].z;
    out[1].x = r[1].x;
    out[1].y = r[1].y;
    out[1].z = r[1].z;
    out[2].x = r[2].x;
    out[2].y = r[2].y;
    out[2].z = r[2].z;
}
