/* compiler: 1.2/base */
/* func_0200f384 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02035268(u8 *p, u32 a);
extern s32 func_020280ec(u8 *p);
extern void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
extern s32 func_02036038(u8 *p);
extern void func_0202761c(s32 a, u8 *b);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern void func_020392ac(u8 *p);

void func_0200f30c(u8 *param_1) {
    s32 iVar2;
    s32 uVar3;
    u16 uVar1;
    s32 flag;

    iVar2 = func_02035268(param_1, 40);
    if (iVar2 != 0) {
        uVar3 = func_020280ec(param_1);
        func_01ff832c(((s32) (((s64) (uVar3) * (64) + 0x800) >> 12)), param_1 + 0x18c, param_1 + 0x260, param_1 + 0x260);
    }
    uVar1 = *(u16 *) (param_1 + 0x10a);
    flag  = uVar1 > 30;
    iVar2 = func_02036038(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, param_1 + 0x3d8);
    }
    iVar2 = func_02034f40(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    switch (*(s16 *) (iVar2 + 0x90)) {
        case 4:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    iVar2 = func_ov002_02193e98(param_1);
    goto join;
zero:
    iVar2 = 0;
join:
    if (iVar2 == 0 && flag) {
        func_020392ac(param_1);
    }
}
