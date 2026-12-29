/* compiler: 1.2/base */
/* func_0200f6c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(u8 *p);
extern void func_0202e9ac(u8 *p, u32 n, u32 m, s32 v);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203f9b0(u8 *p);
extern void func_02030f94(s32 a, u8 *b);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern void func_02042c24(u8 *p);

void func_02018fcc(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;
    s32 iVar3;

    uVar1 = func_02031a64(param_1);
    func_0202e9ac(param_1, 9, 0x11, ((s32) ((((s64) (uVar1) * (s64) (-630)) + 0x800) >> 12)));
    iVar2 = func_0203eb18(param_1);
    iVar3 = func_0203f9b0(param_1);
    if (iVar3 != 0) {
        func_02030f94(iVar3, param_1 + 0x3d8);
    }
    iVar3 = func_0203e8b8(param_1);
    if (iVar3 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (iVar3 + 0x90)) {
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
    iVar3 = func_ov002_02192cd8(param_1);
    goto join;
zero:
    iVar3 = 0;
join:
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 == 0) {
        return;
    }
    func_02042c24(param_1);
}
