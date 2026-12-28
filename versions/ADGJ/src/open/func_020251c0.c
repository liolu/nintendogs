/* compiler: 1.2/base */
/* func_0201b824 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(u8 *);
extern s32 func_0202e9ac(u8 *, s32, s32, s32);
extern s32 func_0202e660(u8 *, s32, s32, s32);
extern s32 func_02030920(u8 *);
extern void func_02026b8c(u8 *);
extern void func_0203f138(u8 *, s32);
extern s32 func_0203e8b8(u8 *);
extern void func_02047bf8(u8 *, s32, s32);
extern s32 func_ov002_02192cd8(u8 *);
extern s32 func_0203eb18(u8 *);
extern void func_02047c30(u8 *, s32);
extern u8 data_02137578[];

void func_020251c0(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;
    s32 res;

    uVar1 = func_02031a64(param_1);
    iVar2 = func_0202e9ac(param_1, 11, 26, ((s32) (((s64) (uVar1) * (149) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e9ac(param_1, 42, 60, ((s32) (((s64) (uVar1) * (100) + 0x800) >> 12)));
    }
    uVar1 = func_02031a64(param_1);
    iVar2 = func_0202e660(param_1, 6, 28, ((s32) (((s64) (uVar1) * (93) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_02031a64(param_1);
        func_0202e660(param_1, 43, 66, ((s32) (((s64) (uVar1) * (-421) + 0x800) >> 12)));
    }
    iVar2 = func_02030920(param_1);
    if (iVar2 != 0) {
        (*(void (**)(u8 *))(data_02137578 + 0x14))(param_1);
    }
    func_02026b8c(param_1);
    func_0203f138(param_1, 1);
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 != 0) {
        func_02047bf8(param_1, 2, 1);
        switch (*(s16 *) (iVar2 + 0x90)) {
            case 4:
                if (*(s8 *) (param_1 + 0xa4) != 5) {
                    if (*(s8 *) (param_1 + 0xa4) != 4) {
                        *(s32 *) (param_1 + 0x188) = 1;
                    }
                }
                break;
            case 7:
                if (*(s8 *) (param_1 + 0xa4) != 5) {
                    if (*(s8 *) (param_1 + 0xa4) != 4) {
                        *(s32 *) (param_1 + 0x188) = 8;
                    }
                }
                break;
        }
        res = func_ov002_02192cd8(param_1);
    } else {
        res = 0;
    }
    if (res != 0) {
        return;
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_02047c30(param_1, 14);
}
