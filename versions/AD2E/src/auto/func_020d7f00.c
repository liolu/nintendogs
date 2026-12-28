/* compiler: 1.2/base */
/* func_020fe440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_02159e70;
extern u8 data_0214d624[];
extern u8 data_0214444c[];
extern u8 data_02144454[];
extern u8 data_02144458[];
extern u8 data_02144450[];
extern u8 data_02144448[];
extern s32 func_020f0a50(int a);
extern s32 func_020eb5a4(int a, int b, int c);
extern s32 func_020f0bfc(int a, int b, int c);
extern void func_020eb9a8(int a, int b, int c);
extern void func_020ddbe8(void);
extern void func_020e23fc(int a);
extern void func_020d85a0(int a);

void func_020d7f00(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_02159e70;
    base += 0x4000;
    if (((Obj *) base)->unk_8b8 == 1) {
        func_020f0a50(param_1 + 4);
        func_020f0a50(param_1 + 0x40);
        func_020f0a50(param_1 + 0x7c);
        func_020f0a50(param_1 + 0xb8);
        func_020f0a50(param_1 + 0xf4);
    } else if (((Obj *) base)->unk_860 != 0 && (((Unk1 *) data_0214d624)->unk_02 & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_0214d624;
        uVar3 = (s16) (s32) ((Unk1 *) data_0214d624)->unk_01;
        iVar1 = func_020eb5a4(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_020f0bfc(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eb9a8(2, (int) data_0214444c, 1);
                    func_020ddbe8();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_020f0a50(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_020f0a50(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_020f0a50(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_020f0a50(param_1 + 0xf4);
                    }
                    func_020e23fc(0);
                }
                break;
            case 3:
                iVar1 = func_020f0bfc(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eb9a8(2, (int) data_02144454, 1);
                    func_020ddbe8();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_020f0a50(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_020f0a50(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_020f0a50(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_020f0a50(param_1 + 0xf4);
                    }
                    func_020e23fc(0);
                }
                break;
            case 2:
                iVar1 = func_020f0bfc(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eb9a8(2, (int) data_02144458, 1);
                    func_020ddbe8();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_020f0a50(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_020f0a50(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_020f0a50(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_020f0a50(param_1 + 0xf4);
                    }
                    func_020e23fc(0);
                }
                break;
            case 0:
                iVar1 = func_020f0bfc(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eb9a8(2, (int) data_02144450, 1);
                    func_020ddbe8();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_020f0a50(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_020f0a50(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_020f0a50(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_020f0a50(param_1 + 0xf4);
                    }
                    func_020e23fc(0);
                }
                break;
            case 4:
                iVar1 = func_020f0bfc(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eb9a8(2, (int) data_02144448, 1);
                    func_020ddbe8();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_020f0a50(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_020f0a50(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_020f0a50(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_020f0a50(param_1 + 0xb8);
                    }
                    func_020e23fc(0);
                }
        }
    }
    func_020d85a0(param_1);
}
