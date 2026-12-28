/* compiler: 1.2/base */
typedef long long s64;
typedef int s32;
typedef unsigned int u32;
typedef struct {
    s32 x, y, z;
} Vec;
extern s64 data_02126e58;
extern s32 func_02006aa0(void *a, void *b);
s32 func_01ff89d0(Vec *v) {
    s32 r;
    s64 sum = (s64) v->x * v->x + (s64) v->y * v->y + (s64) v->z * v->z;
    if (sum < data_02126e58) {
        r = 0;
    } else {
        r = func_02006aa0(v, v);
    }
    return r != 0;
}
