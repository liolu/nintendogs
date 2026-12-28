/* compiler: 1.2/base */
/* func_0201c408 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213830c;
extern s32 func_020280ec(u8 *p);
extern void func_02025134(u8 *p, u32 a, s32 v);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, u32 v);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, u32 v);

void func_0201c42c(u8 *param_1) {
    u8 *iVar5;
    s32 uVar1;
    s32 iVar2;
    uVar1 = func_020280ec(param_1);
    func_02025134(param_1, 18, ((s32) (((s64) (uVar1) * (-273) + 0x800) >> 12)));
    if (func_02026fa8(param_1) != 0) {
        ((void (*)(u8 *)) * (u32 *) ((u8 *) &data_0213830c + 4))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar5 = func_02034f40(param_1);
    if (iVar5 != 0) {
        func_0203e280(param_1, 2, 1);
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
        iVar2 = func_ov002_02193e98(param_1);
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        return;
    }
    if (func_020351a0(param_1) != 0) {
        func_0203e2b8(param_1, 6);
    }
}
