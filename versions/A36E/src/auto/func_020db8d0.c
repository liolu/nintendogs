/* compiler: 1.2/base */
/* func_020fe440 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_0214b4a4[];
extern u8 data_02141ff4[];
extern u8 data_02141ffc[];
extern u8 data_02142000[];
extern u8 data_02141ff8[];
extern u8 data_02141ff0[];
extern s32 func_020f3d5c(int a);
extern s32 func_020ee9e0(int a, int b, int c);
extern s32 func_020f3f08(int a, int b, int c);
extern void func_020eedd0(int a, int b, int c);
extern void func_020e148c(void);
extern void func_020e57f0(int a);
extern void func_020dbf70(int a);

void func_020db8d0(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_02154940;
    base += 0x3000;
    if (*(s32 *) (base + 0x6dc) == 1) {
        func_020f3d5c(param_1 + 4);
        func_020f3d5c(param_1 + 0x40);
        func_020f3d5c(param_1 + 0x7c);
        func_020f3d5c(param_1 + 0xb8);
        func_020f3d5c(param_1 + 0xf4);
    } else if (*(s32 *) (base + 0x684) != 0 && (*(u16 *) (data_0214b4a4 + 2) & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_0214b4a4;
        uVar3 = (s16) (s32) * (u8 *) (data_0214b4a4 + 1);
        iVar1 = func_020ee9e0(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_020f3f08(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eedd0(2, (int) data_02141ff4, 1);
                    func_020e148c();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_020f3d5c(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_020f3d5c(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_020f3d5c(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_020f3d5c(param_1 + 0xf4);
                    }
                    func_020e57f0(0);
                }
                break;
            case 3:
                iVar1 = func_020f3f08(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eedd0(2, (int) data_02141ffc, 1);
                    func_020e148c();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_020f3d5c(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_020f3d5c(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_020f3d5c(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_020f3d5c(param_1 + 0xf4);
                    }
                    func_020e57f0(0);
                }
                break;
            case 2:
                iVar1 = func_020f3f08(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eedd0(2, (int) data_02142000, 1);
                    func_020e148c();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_020f3d5c(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_020f3d5c(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_020f3d5c(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_020f3d5c(param_1 + 0xf4);
                    }
                    func_020e57f0(0);
                }
                break;
            case 0:
                iVar1 = func_020f3f08(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eedd0(2, (int) data_02141ff8, 1);
                    func_020e148c();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_020f3d5c(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_020f3d5c(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_020f3d5c(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_020f3d5c(param_1 + 0xf4);
                    }
                    func_020e57f0(0);
                }
                break;
            case 4:
                iVar1 = func_020f3f08(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020eedd0(2, (int) data_02141ff0, 1);
                    func_020e148c();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_020f3d5c(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_020f3d5c(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_020f3d5c(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_020f3d5c(param_1 + 0xb8);
                    }
                    func_020e57f0(0);
                }
        }
    }
    func_020dbf70(param_1);
}
