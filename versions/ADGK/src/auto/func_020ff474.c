/* compiler: 1.2/base */
/* func_020ed7e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_0215ec98;
extern u8 data_0215ae70[];
extern u8 data_02149b18[];
extern u8 data_02149b20[];
extern u8 data_02149b24[];
extern u8 data_02149b1c[];
extern u8 data_02149b14[];
extern s32 func_02119d50(int a);
extern s32 func_0211486c(int a, int b, int c);
extern s32 func_02119efc(int a, int b, int c);
extern void func_02114c98(int a, int b, int c);
extern void func_021051c4(void);
extern void func_02109b4c(int a);
extern void func_020ffb14(int a);

void func_020ff474(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_0215ec98;
    base += 0x4000;
    if (((Obj *) base)->unk_8b8 == 1) {
        func_02119d50(param_1 + 4);
        func_02119d50(param_1 + 0x40);
        func_02119d50(param_1 + 0x7c);
        func_02119d50(param_1 + 0xb8);
        func_02119d50(param_1 + 0xf4);
    } else if (((Obj *) base)->unk_860 != 0 && (((Unk1 *) data_0215ae70)->unk_02 & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_0215ae70;
        uVar3 = (s16) (s32) ((Unk1 *) data_0215ae70)->unk_01;
        iVar1 = func_0211486c(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_02119efc(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02114c98(2, (int) data_02149b18, 1);
                    func_021051c4();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_02119d50(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_02119d50(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_02119d50(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_02119d50(param_1 + 0xf4);
                    }
                    func_02109b4c(0);
                }
                break;
            case 3:
                iVar1 = func_02119efc(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02114c98(2, (int) data_02149b20, 1);
                    func_021051c4();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_02119d50(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_02119d50(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_02119d50(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_02119d50(param_1 + 0xf4);
                    }
                    func_02109b4c(0);
                }
                break;
            case 2:
                iVar1 = func_02119efc(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02114c98(2, (int) data_02149b24, 1);
                    func_021051c4();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_02119d50(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_02119d50(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_02119d50(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_02119d50(param_1 + 0xf4);
                    }
                    func_02109b4c(0);
                }
                break;
            case 0:
                iVar1 = func_02119efc(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02114c98(2, (int) data_02149b1c, 1);
                    func_021051c4();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_02119d50(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_02119d50(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_02119d50(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_02119d50(param_1 + 0xf4);
                    }
                    func_02109b4c(0);
                }
                break;
            case 4:
                iVar1 = func_02119efc(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_02114c98(2, (int) data_02149b14, 1);
                    func_021051c4();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_02119d50(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_02119d50(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_02119d50(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_02119d50(param_1 + 0xb8);
                    }
                    func_02109b4c(0);
                }
        }
    }
    func_020ffb14(param_1);
}
