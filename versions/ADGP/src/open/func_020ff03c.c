/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020feff4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215bca8;
extern u8 data_0214ef24[];
extern u8 data_02147930[];
extern u8 data_02147920[];
extern u8 data_02147918[];
extern u8 data_02147910[];
extern u8 data_02147928[];

extern s32 func_021121f0(s32, s16, s16);
extern s32 func_021178c8(s32 *, s16, s16);
extern void func_021044f4(void);
extern void func_0211771c(u8 *);
extern void func_02108e6c(s32);

void func_020ff03c(s32 param_1) {
    s32 iVar2;

    if ((*(s32 *) (data_0215bca8 + 0x4860) != 0) && ((*(u16 *) (data_0214ef24 + 2) & 2) != 0)) {
        u16 uVar3 = data_0214ef24[0];
        u16 uVar4 = data_0214ef24[1];
        s16 sVar3 = (s16) uVar3;
        s16 sVar4 = (s16) uVar4;
        iVar2     = func_021121f0(2, sVar3, sVar4);
        switch (iVar2) {
            case 3:
                iVar2 = func_021178c8((s32 *) ((u8 *) param_1 + 0xb8), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_021044f4();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02147930;
                    if (param_1 + 0xb8 != param_1 + 0x4) {
                        func_0211771c((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_0211771c((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_0211771c((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_0211771c((u8 *) param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            case 4:
                iVar2 = func_021178c8((s32 *) ((u8 *) param_1 + 0xf4), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_021044f4();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02147920;
                    if (param_1 + 0xf4 != param_1 + 0x4) {
                        func_0211771c((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_0211771c((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_0211771c((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_0211771c((u8 *) param_1 + 0xb8);
                    }
                    func_02108e6c(0);
                }
                break;
            case 1:
                iVar2 = func_021178c8((s32 *) ((u8 *) param_1 + 0x4), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_021044f4();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02147918;
                    if (param_1 + 0x4 != param_1 + 0x40) {
                        func_0211771c((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0x4 != param_1 + 0x7c) {
                        func_0211771c((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0x4 != param_1 + 0xb8) {
                        func_0211771c((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x4 != param_1 + 0xf4) {
                        func_0211771c((u8 *) param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            case 0:
                iVar2 = func_021178c8((s32 *) ((u8 *) param_1 + 0x40), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_021044f4();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02147910;
                    if (param_1 + 0x40 != param_1 + 0x4) {
                        func_0211771c((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_0211771c((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_0211771c((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_0211771c((u8 *) param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            case 2:
                iVar2 = func_021178c8((s32 *) ((u8 *) param_1 + 0x7c), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_021044f4();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_02147928;
                    if (param_1 + 0x7c != param_1 + 0x4) {
                        func_0211771c((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_0211771c((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_0211771c((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_0211771c((u8 *) param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            default: {
                *(s32 *) (*(s32 *) &data_0215bca8 + 0x1ce0) = 6;
                *(s32 *) (*(s32 *) &data_0215bca8 + 0x48c0) = 6;
                break;
            }
        }
    }
    if (*(s32 *) (data_0215bca8 + 0x50b0) != 1) {
        return;
    }
    func_0211771c((u8 *) param_1 + 0x4);
    func_0211771c((u8 *) param_1 + 0x40);
    func_0211771c((u8 *) param_1 + 0x7c);
    func_0211771c((u8 *) param_1 + 0xb8);
    func_0211771c((u8 *) param_1 + 0xf4);
}
