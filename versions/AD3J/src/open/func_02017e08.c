/* compiler: 1.2/base */
/* func_0200e2fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(u8 *p);
extern void func_0202e760(u8 *p, u32 a, s32 b);
extern void func_02042c40(u8 *p);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_020392d8(u8 *p);

void func_02017e08(u8 *param_1) {
    s32 uVar1;
    u8 *iVar5;
    s32 iVar2;
    uVar1 = func_02031a64(param_1);
    func_0202e760(param_1, 11, ((s32) (((s64) (uVar1) * (93) + 0x800) >> 12)));
    func_02042c40(param_1);
    iVar5 = func_0203e8b8(param_1);
    if (iVar5 != 0) {
        func_02047bf8(param_1, 2, 1);
        switch (*(s16 *) (iVar5 + 144)) {
            case 4:
                if ((s8) param_1[0xa4] != 5 && (s8) param_1[0xa4] != 4) {
                    *(u32 *) (param_1 + 0x188) = 1;
                }
                break;
            case 7:
                if ((s8) param_1[0xa4] != 5 && (s8) param_1[0xa4] != 4) {
                    *(u32 *) (param_1 + 0x188) = 8;
                }
                break;
        }
        iVar2 = func_ov002_02192cd8(param_1);
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        return;
    }
    if (func_0203eb18(param_1) != 0) {
        func_020392d8(param_1);
    }
}
