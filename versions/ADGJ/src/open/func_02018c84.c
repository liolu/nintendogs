/* compiler: 1.2/base */
/* func_0200f384 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203ebe0(u8 *p, u32 a);
extern s32 func_02031a64(u8 *p);
extern void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
extern s32 func_0203f9b0(u8 *p);
extern void func_02030f94(s32 a, u8 *b);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern void func_02042c24(u8 *p);

void func_02018c84(u8 *param_1) {
    s32 iVar2;
    s32 uVar3;
    u16 uVar1;
    s32 flag;

    iVar2 = func_0203ebe0(param_1, 40);
    if (iVar2 != 0) {
        uVar3 = func_02031a64(param_1);
        func_01ff832c(((s32) (((s64) (uVar3) * (64) + 0x800) >> 12)), param_1 + 0x18c, param_1 + 0x260, param_1 + 0x260);
    }
    uVar1 = *(u16 *) (param_1 + 0x10a);
    flag  = uVar1 > 30;
    iVar2 = func_0203f9b0(param_1);
    if (iVar2 != 0) {
        func_02030f94(iVar2, param_1 + 0x3d8);
    }
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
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
    iVar2 = func_ov002_02192cd8(param_1);
    goto join;
zero:
    iVar2 = 0;
join:
    if (iVar2 == 0 && flag) {
        func_02042c24(param_1);
    }
}
