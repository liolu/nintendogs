/* compiler: 1.2/base */
/* func_ov003_0217c944 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

extern u8 *data_02153720;
extern u32 func_020280ec(u8 *p);
extern void func_02024ce8(u8 *p, s32 a, s32 b, u32 c);
extern s32 func_0200f86c(u8 *p);
extern s32 func_020351a0(u8 *p);
extern s32 func_02034f40(u8 *p);
extern s32 func_0202cd14(u8 *p, s32 a, s32 b, s32 c);
extern void func_ov002_02194020(u8 *p, s32 a, s32 b);
extern void func_ov002_02188180(u8 *p, s32 a, s32 b);

static inline u32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (u32) (v >> 12);
}

void func_ov002_02178828(u8 *param_1) {
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 r5;

    uVar1 = func_020280ec(param_1);
    func_02024ce8(param_1, 0x1e, 0x31, mulr(0x102, (s32) uVar1));
    iVar2                       = *(s32 *) (data_02153720 + 0x1c);
    *(Tri3 *) (param_1 + 0x3d8) = *(Tri3 *) (iVar2 + 0x30);
    iVar2                       = func_0200f86c(param_1);
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    r5    = func_02034f40(param_1);
    iVar3 = func_0202cd14(param_1, 0, r5, 1);
    if (iVar3 != 0) {
        return;
    }
    if (r5 != 0) {
        func_ov002_02194020(param_1, r5, 0);
        return;
    }
    func_ov002_02188180(param_1, 0, 0);
}
