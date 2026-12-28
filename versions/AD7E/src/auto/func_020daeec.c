/* compiler: 1.2/base */
/* func_021020b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_0215b8b4;
extern u8 data_0214f728[];
extern u8 data_02145008[];
extern u8 data_02145010[];
extern u8 data_02145014[];
extern u8 data_0214500c[];
extern u8 data_02145004[];
extern s32 func_020f46c0(int a);
extern s32 func_020ef1bc(int a, int b, int c);
extern s32 func_020f486c(int a, int b, int c);
extern void func_020ef5e8(int a, int b, int c);
extern void func_020e0ef0(void);
extern void func_020e5890(int a);
extern void func_020db58c(int a);

void func_020daeec(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_0215b8b4;
    base += 0x4000;
    if (((Obj *) base)->unk_8b8 == 1) {
        func_020f46c0(param_1 + 4);
        func_020f46c0(param_1 + 0x40);
        func_020f46c0(param_1 + 0x7c);
        func_020f46c0(param_1 + 0xb8);
        func_020f46c0(param_1 + 0xf4);
    } else if (((Obj *) base)->unk_860 != 0 && (((Unk1 *) data_0214f728)->unk_02 & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_0214f728;
        uVar3 = (s16) (s32) ((Unk1 *) data_0214f728)->unk_01;
        iVar1 = func_020ef1bc(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_020f486c(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020ef5e8(2, (int) data_02145008, 1);
                    func_020e0ef0();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_020f46c0(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_020f46c0(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_020f46c0(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_020f46c0(param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            case 3:
                iVar1 = func_020f486c(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020ef5e8(2, (int) data_02145010, 1);
                    func_020e0ef0();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_020f46c0(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_020f46c0(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_020f46c0(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_020f46c0(param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            case 2:
                iVar1 = func_020f486c(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020ef5e8(2, (int) data_02145014, 1);
                    func_020e0ef0();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_020f46c0(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_020f46c0(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_020f46c0(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_020f46c0(param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            case 0:
                iVar1 = func_020f486c(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020ef5e8(2, (int) data_0214500c, 1);
                    func_020e0ef0();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_020f46c0(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_020f46c0(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_020f46c0(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_020f46c0(param_1 + 0xf4);
                    }
                    func_020e5890(0);
                }
                break;
            case 4:
                iVar1 = func_020f486c(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020ef5e8(2, (int) data_02145004, 1);
                    func_020e0ef0();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_020f46c0(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_020f46c0(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_020f46c0(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_020f46c0(param_1 + 0xb8);
                    }
                    func_020e5890(0);
                }
        }
    }
    func_020db58c(param_1);
}
