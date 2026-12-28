/* compiler: 1.2/base */
/* func_0201ba40 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020280ec(u8 *p);
extern s32 func_02025034(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02024ce8(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02026fa8(u8 *p);
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, s32 a);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern u8 data_0213830c[];

void func_0201ba64(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;

    uVar1 = func_020280ec(param_1);
    iVar2 = func_02025034(param_1, 11, 26, ((s32) (((s64) (uVar1) * (149) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_020280ec(param_1);
        func_02025034(param_1, 42, 60, ((s32) (((s64) (uVar1) * (100) + 0x800) >> 12)));
    }
    uVar1 = func_020280ec(param_1);
    iVar2 = func_02024ce8(param_1, 6, 28, -((s32) (((s64) (uVar1) * (93) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_020280ec(param_1);
        func_02024ce8(param_1, 43, 66, -((s32) (((s64) (uVar1) * (-421) + 0x800) >> 12)));
    }
    iVar2 = func_02026fa8(param_1);
    if (iVar2 != 0) {
        (*(void (**)(u8 *))(data_0213830c + 0x10))(param_1);
    }
    func_0201d214(param_1);
    func_020357c0(param_1, 1);
    iVar2 = func_02034f40(param_1);
    if (iVar2 != 0) {
        func_0203e280(param_1, 2, 1);
        switch (*(s16 *) (iVar2 + 0x90)) {
            case 4:
                if ((*(s8 *) (param_1 + 0xa4) != 5) && (*(s8 *) (param_1 + 0xa4) != 4)) {
                    *(u32 *) (param_1 + 0x188) = 1;
                }
                break;
            case 7:
                if ((*(s8 *) (param_1 + 0xa4) != 5) && (*(s8 *) (param_1 + 0xa4) != 4)) {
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
    iVar2 = func_020351a0(param_1);
    if (iVar2 != 0) {
        func_0203e2b8(param_1, 0xd);
    }
}
