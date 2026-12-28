/* compiler: 1.2/base */
/* func_020fe440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x864];
    s32 unk_860;
    u8 unk_864[0x54];
    s32 unk_8b8;
} Obj;

extern u8 *data_0215bd78;
extern u8 data_0214f828[];
extern u8 data_0214807c[];
extern u8 data_02148084[];
extern u8 data_02148088[];
extern u8 data_02148080[];
extern u8 data_02148078[];
extern s32 func_02117f28(int a);
extern s32 func_02112a24(int a, int b, int c);
extern s32 func_021180d4(int a, int b, int c);
extern void func_02112e50(int a, int b, int c);
extern void func_02104758(void);
extern void func_021090f8(int a);
extern void func_020feda8(int a);

void func_020fe708(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_0215bd78;
    base += 0x4000;
    if (((Obj *) base)->unk_8b8 == 1) {
        func_02117f28(param_1 + 4);
        func_02117f28(param_1 + 0x40);
        func_02117f28(param_1 + 0x7c);
        func_02117f28(param_1 + 0xb8);
        func_02117f28(param_1 + 0xf4);
    } else if (((Obj *) base)->unk_860 != 0 && (((Unk1 *) data_0214f828)->unk_02 & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_0214f828;
        uVar3 = (s16) (s32) ((Unk1 *) data_0214f828)->unk_01;
        iVar1 = func_02112a24(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_021180d4(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112e50(2, (int) data_0214807c, 1);
                    func_02104758();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_02117f28(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_02117f28(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_02117f28(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_02117f28(param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            case 3:
                iVar1 = func_021180d4(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112e50(2, (int) data_02148084, 1);
                    func_02104758();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_02117f28(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_02117f28(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_02117f28(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_02117f28(param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            case 2:
                iVar1 = func_021180d4(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112e50(2, (int) data_02148088, 1);
                    func_02104758();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_02117f28(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_02117f28(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_02117f28(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_02117f28(param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            case 0:
                iVar1 = func_021180d4(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112e50(2, (int) data_02148080, 1);
                    func_02104758();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_02117f28(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_02117f28(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_02117f28(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_02117f28(param_1 + 0xf4);
                    }
                    func_021090f8(0);
                }
                break;
            case 4:
                iVar1 = func_021180d4(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112e50(2, (int) data_02148078, 1);
                    func_02104758();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_02117f28(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_02117f28(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_02117f28(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_02117f28(param_1 + 0xb8);
                    }
                    func_021090f8(0);
                }
        }
    }
    func_020feda8(param_1);
}
