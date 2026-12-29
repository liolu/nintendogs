#include "m2c.h"

void *func_02003844(s32, s32);
void func_020ff084(void *, s32);
s32 *func_0204d77c(void);
void func_020ff004(void *, void *);
void func_020159d0(void *);

typedef struct {
    u8 unk_00[0x1C];
    s16 mode;
    s32 x;
    s32 y;
    s32 z;
    s32 vx;
    s32 b;
    s32 c;
} S;

S *func_02015c3c(s32 arg0) {
    S *p;
    s32 *rng;
    s32 r;
    s16 a;

#define FX_Mul(x, y) ((s32) (((s64) x * (y) + 0x800) >> 12))

    p = (S *) func_02003844(arg0, 0x38);
    func_020ff084(p, 0xFF);
    p->mode = 1;

    rng  = func_0204d77c();
    r    = *rng * 0x10DCD + 1;
    *rng = r;
    a    = (s16) (u16) (r & 0xFFF);
    p->x = FX_Mul(a, 0x14000) - 0xA000;
    p->y = 0x3000;

    rng  = func_0204d77c();
    r    = *rng * 0x10DCD + 1;
    *rng = r;
    a    = (s16) (u16) (r & 0xFFF);
    p->z = FX_Mul(a, 0x14000) - 0xA000;

    p->vx = 0;
    p->b  = 0;
    p->c  = 0;

    func_020ff004(p, (void *) func_020159d0);
    return p;
}
