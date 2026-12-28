/* compiler: 1.2/base */
/* func_020fe440 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern u8 data_0214b024[];
extern u8 data_0213be00[];
extern u8 data_0213be08[];
extern u8 data_0213be0c[];
extern u8 data_0213be04[];
extern u8 data_0213bdfc[];
extern s32 func_020bdaf4(int a);
extern s32 func_020b86c0(int a, int b, int c);
extern s32 func_020bdca0(int a, int b, int c);
extern void func_020b8ab8(int a, int b, int c);
extern void func_020ab3dc(void);
extern void func_020af728(int a);
extern void func_020a5f48(int a);

void func_020a58a8(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_02153740;
    base += 0x3000;
    if (*(s32 *) (base + 0x528) == 1) {
        func_020bdaf4(param_1 + 4);
        func_020bdaf4(param_1 + 0x40);
        func_020bdaf4(param_1 + 0x7c);
        func_020bdaf4(param_1 + 0xb8);
        func_020bdaf4(param_1 + 0xf4);
    } else if (*(s32 *) (base + 0x4d0) != 0 && (*(u16 *) (data_0214b024 + 2) & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_0214b024;
        uVar3 = (s16) (s32) * (u8 *) (data_0214b024 + 1);
        iVar1 = func_020b86c0(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_020bdca0(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020b8ab8(2, (int) data_0213be00, 1);
                    func_020ab3dc();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_020bdaf4(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_020bdaf4(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_020bdaf4(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_020bdaf4(param_1 + 0xf4);
                    }
                    func_020af728(0);
                }
                break;
            case 3:
                iVar1 = func_020bdca0(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020b8ab8(2, (int) data_0213be08, 1);
                    func_020ab3dc();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_020bdaf4(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_020bdaf4(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_020bdaf4(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_020bdaf4(param_1 + 0xf4);
                    }
                    func_020af728(0);
                }
                break;
            case 2:
                iVar1 = func_020bdca0(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020b8ab8(2, (int) data_0213be0c, 1);
                    func_020ab3dc();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_020bdaf4(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_020bdaf4(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_020bdaf4(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_020bdaf4(param_1 + 0xf4);
                    }
                    func_020af728(0);
                }
                break;
            case 0:
                iVar1 = func_020bdca0(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020b8ab8(2, (int) data_0213be04, 1);
                    func_020ab3dc();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_020bdaf4(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_020bdaf4(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_020bdaf4(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_020bdaf4(param_1 + 0xf4);
                    }
                    func_020af728(0);
                }
                break;
            case 4:
                iVar1 = func_020bdca0(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020b8ab8(2, (int) data_0213bdfc, 1);
                    func_020ab3dc();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_020bdaf4(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_020bdaf4(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_020bdaf4(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_020bdaf4(param_1 + 0xb8);
                    }
                    func_020af728(0);
                }
        }
    }
    func_020a5f48(param_1);
}
