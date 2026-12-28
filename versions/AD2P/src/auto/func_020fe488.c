/* compiler: 1.2/base */
/* func_020ec798 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x860];
    s32 unk_860;
    u8 unk_864[0x54];
    s32 unk_8b8;
} Obj;

extern u8 *data_0215bca8;
extern u8 data_0214ef24[];
extern u8 data_021477e8[];
extern u8 data_021477f0[];
extern u8 data_021477f4[];
extern u8 data_021477ec[];
extern u8 data_021477e4[];
extern s32 func_0211771c(int a);
extern s32 func_021121f0(int a, int b, int c);
extern s32 func_021178c8(int a, int b, int c);
extern void func_02112614(int a, int b, int c);
extern void func_021044d4(void);
extern void func_02108e6c(int a);
extern void func_020feb28(int a);

void func_020fe488(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_0215bca8;
    base += 0x4000;
    if (((Obj *) base)->unk_8b8 == 1) {
        func_0211771c(param_1 + 4);
        func_0211771c(param_1 + 0x40);
        func_0211771c(param_1 + 0x7c);
        func_0211771c(param_1 + 0xb8);
        func_0211771c(param_1 + 0xf4);
    } else if (((Obj *) base)->unk_860 != 0 && (((Unk1 *) data_0214ef24)->unk_02 & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_0214ef24;
        uVar3 = (s16) (s32) ((Unk1 *) data_0214ef24)->unk_01;
        iVar1 = func_021121f0(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_021178c8(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112614(2, (int) data_021477e8, 1);
                    func_021044d4();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_0211771c(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_0211771c(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_0211771c(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_0211771c(param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            case 3:
                iVar1 = func_021178c8(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112614(2, (int) data_021477f0, 1);
                    func_021044d4();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_0211771c(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_0211771c(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_0211771c(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_0211771c(param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            case 2:
                iVar1 = func_021178c8(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112614(2, (int) data_021477f4, 1);
                    func_021044d4();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_0211771c(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_0211771c(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_0211771c(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_0211771c(param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            case 0:
                iVar1 = func_021178c8(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112614(2, (int) data_021477ec, 1);
                    func_021044d4();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_0211771c(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_0211771c(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_0211771c(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_0211771c(param_1 + 0xf4);
                    }
                    func_02108e6c(0);
                }
                break;
            case 4:
                iVar1 = func_021178c8(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02112614(2, (int) data_021477e4, 1);
                    func_021044d4();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_0211771c(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_0211771c(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_0211771c(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_0211771c(param_1 + 0xb8);
                    }
                    func_02108e6c(0);
                }
        }
    }
    func_020feb28(param_1);
}
