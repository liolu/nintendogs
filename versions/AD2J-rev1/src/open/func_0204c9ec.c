/* compiler: 1.2/base */
/* func_0204d0bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern void func_02038ef8(u8 *p);
extern void func_0202761c(s32 a, u8 *b);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_02035268(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);

typedef struct {
    u32 a, b, c;
} Trio;

void func_0204c9ec(u8 *param_1, s32 param_2) {
    u32 uVar2;
    u16 sel;
    u32 *rng;
    s32 st;

    if (param_2 == 0) {
        return;
    }
    st = *(s32 *) (param_1 + 0x488);
    if (st == 1) {
        goto caseS1;
    }
    if (st == 2) {
        goto caseS2;
    }
    func_02038ef8(param_1);
    func_0202761c(param_2, param_1 + 0x278);
    *(Trio *) (param_1 + 0x3d8) = *(Trio *) (param_1 + 0x278);
    func_02036fbc(param_1, 0x300);
    rng   = data_0214b484;
    uVar2 = *rng * 0x10dcd + 1;
    *rng  = uVar2;
    sel   = (u16) (((u32) (u16) uVar2 * 10u) >> 16);
    if (sel == 0) {
        goto c0;
    }
    if (sel == 1) {
        goto c1;
    }
    return;
c0:
    func_0203e280(param_1, 0, 0xa7);
    *(s32 *) (param_1 + 0x488) = 1;
    return;
c1:
    func_0203e280(param_1, 0, 0xa8);
    *(s32 *) (param_1 + 0x488) = 2;
    return;
caseS1:
    func_02038ef8(param_1);
    func_0202761c(param_2, param_1 + 0x278);
    *(Trio *) (param_1 + 0x3d8) = *(Trio *) (param_1 + 0x278);
    if (func_02035268(param_1, 0x1a) != 0) {
        func_02036fbc(param_1, 0x300);
    }
    if (func_020351a0(param_1) == 0) {
        return;
    }
    func_0203e280(param_1, 0, 8);
    *(s32 *) (param_1 + 0x488) = 0;
    *(s32 *) (param_1 + 0x48c) = *(s32 *) (param_1 + 0x48c) + 1;
    return;
caseS2:
    func_02038ef8(param_1);
    func_0202761c(param_2, param_1 + 0x278);
    *(Trio *) (param_1 + 0x3d8) = *(Trio *) (param_1 + 0x278);
    if (func_02035268(param_1, 0x12) != 0) {
        func_02036fbc(param_1, 0x300);
    }
    if (func_020351a0(param_1) == 0) {
        return;
    }
    func_0203e280(param_1, 0, 8);
    *(s32 *) (param_1 + 0x488) = 0;
    *(s32 *) (param_1 + 0x48c) = *(s32 *) (param_1 + 0x48c) + 1;
    return;
}
