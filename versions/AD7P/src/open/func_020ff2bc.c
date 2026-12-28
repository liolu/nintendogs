/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020feff4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215bd78;
extern u8 data_0214f828[];
extern u8 data_021481c4[];
extern u8 data_021481b4[];
extern u8 data_021481ac[];
extern u8 data_021481a4[];
extern u8 data_021481bc[];

extern s32 func_02112a24(s32, s16, s16);
extern s32 func_021180d4(s32 *, s16, s16);
extern void func_02104778(void);
extern void func_02117f28(u8 *);
extern void func_021090f8(s32);

void func_020ff2bc(s32 param_1) {
    s32 iVar2;

    if ((*(s32 *) (data_0215bd78 + 0x4864) != 0) && ((*(u16 *) (data_0214f828 + 2) & 2) != 0)) {
        u16 uVar3 = data_0214f828[0];
        u16 uVar4 = data_0214f828[1];
        s16 sVar3 = (s16) uVar3;
        s16 sVar4 = (s16) uVar4;
        iVar2     = func_02112a24(2, sVar3, sVar4);
        switch (iVar2) {
            case 3:
                iVar2 = func_021180d4((s32 *) ((u8 *) param_1 + 0xb8), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_02104778();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_021481c4;
                    if (param_1 + 0xb8 != param_1 + 0x4) {
                        func_02117f28((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_02117f28((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_02117f28((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_02117f28((u8 *) param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            case 4:
                iVar2 = func_021180d4((s32 *) ((u8 *) param_1 + 0xf4), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_02104778();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_021481b4;
                    if (param_1 + 0xf4 != param_1 + 0x4) {
                        func_02117f28((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_02117f28((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_02117f28((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_02117f28((u8 *) param_1 + 0xb8);
                    }
                    func_021090f8(0);
                }
                break;
            case 1:
                iVar2 = func_021180d4((s32 *) ((u8 *) param_1 + 0x4), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_02104778();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_021481ac;
                    if (param_1 + 0x4 != param_1 + 0x40) {
                        func_02117f28((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0x4 != param_1 + 0x7c) {
                        func_02117f28((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0x4 != param_1 + 0xb8) {
                        func_02117f28((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x4 != param_1 + 0xf4) {
                        func_02117f28((u8 *) param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            case 0:
                iVar2 = func_021180d4((s32 *) ((u8 *) param_1 + 0x40), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_02104778();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_021481a4;
                    if (param_1 + 0x40 != param_1 + 0x4) {
                        func_02117f28((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_02117f28((u8 *) param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_02117f28((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_02117f28((u8 *) param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            case 2:
                iVar2 = func_021180d4((s32 *) ((u8 *) param_1 + 0x7c), sVar3, sVar4);
                if (iVar2 != 0) {
                    func_02104778();
                    *(s32 *) (param_1 + 0x1d0) = (s32) &data_021481bc;
                    if (param_1 + 0x7c != param_1 + 0x4) {
                        func_02117f28((u8 *) param_1 + 0x4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_02117f28((u8 *) param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_02117f28((u8 *) param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_02117f28((u8 *) param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            default: {
                *(s32 *) (*(s32 *) &data_0215bd78 + 0x1ce0) = 6;
                *(s32 *) (*(s32 *) &data_0215bd78 + 0x48c4) = 6;
                break;
            }
        }
    }
    if (*(s32 *) (data_0215bd78 + 0x50b4) != 1) {
        return;
    }
    func_02117f28((u8 *) param_1 + 0x4);
    func_02117f28((u8 *) param_1 + 0x40);
    func_02117f28((u8 *) param_1 + 0x7c);
    func_02117f28((u8 *) param_1 + 0xb8);
    func_02117f28((u8 *) param_1 + 0xf4);
}
