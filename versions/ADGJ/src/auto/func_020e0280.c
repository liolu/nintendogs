/* compiler: 1.2/base */
/* func_020fe440 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_02149e64[];
extern u8 data_0213e264[];
extern u8 data_0213e26c[];
extern u8 data_0213e270[];
extern u8 data_0213e268[];
extern u8 data_0213e260[];
extern s32 func_020f8084(int a);
extern s32 func_020f2c50(int a, int b, int c);
extern s32 func_020f8230(int a, int b, int c);
extern void func_020f3048(int a, int b, int c);
extern void func_020e5dc4(void);
extern void func_020e9d68(int a);
extern void func_020e0920(int a);

void func_020e0280(int param_1) {
    int iVar1;
    s32 uVar2;
    s32 uVar3;
    u8 *base;

    base = data_021554e8;
    base += 0x3000;
    if (*(s32 *) (base + 0x524) == 1) {
        func_020f8084(param_1 + 4);
        func_020f8084(param_1 + 0x40);
        func_020f8084(param_1 + 0x7c);
        func_020f8084(param_1 + 0xb8);
        func_020f8084(param_1 + 0xf4);
    } else if (*(s32 *) (base + 0x4cc) != 0 && (*(u16 *) (data_02149e64 + 2) & 2) != 0) {
        uVar2 = (s16) (s32) * (u8 *) data_02149e64;
        uVar3 = (s16) (s32) * (u8 *) (data_02149e64 + 1);
        iVar1 = func_020f2c50(2, uVar2, uVar3);
        switch (iVar1) {
            case 1:
                iVar1 = func_020f8230(param_1 + 4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020f3048(2, (int) data_0213e264, 1);
                    func_020e5dc4();
                    if (param_1 + 4 != param_1 + 0x40) {
                        func_020f8084(param_1 + 0x40);
                    }
                    if (param_1 + 4 != param_1 + 0x7c) {
                        func_020f8084(param_1 + 0x7c);
                    }
                    if (param_1 + 4 != param_1 + 0xb8) {
                        func_020f8084(param_1 + 0xb8);
                    }
                    if (param_1 + 4 != param_1 + 0xf4) {
                        func_020f8084(param_1 + 0xf4);
                    }
                    func_020e9d68(0);
                }
                break;
            case 3:
                iVar1 = func_020f8230(param_1 + 0x40, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020f3048(2, (int) data_0213e26c, 1);
                    func_020e5dc4();
                    if (param_1 + 0x40 != param_1 + 4) {
                        func_020f8084(param_1 + 4);
                    }
                    if (param_1 + 0x40 != param_1 + 0x7c) {
                        func_020f8084(param_1 + 0x7c);
                    }
                    if (param_1 + 0x40 != param_1 + 0xb8) {
                        func_020f8084(param_1 + 0xb8);
                    }
                    if (param_1 + 0x40 != param_1 + 0xf4) {
                        func_020f8084(param_1 + 0xf4);
                    }
                    func_020e9d68(0);
                }
                break;
            case 2:
                iVar1 = func_020f8230(param_1 + 0x7c, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020f3048(2, (int) data_0213e270, 1);
                    func_020e5dc4();
                    if (param_1 + 0x7c != param_1 + 4) {
                        func_020f8084(param_1 + 4);
                    }
                    if (param_1 + 0x7c != param_1 + 0x40) {
                        func_020f8084(param_1 + 0x40);
                    }
                    if (param_1 + 0x7c != param_1 + 0xb8) {
                        func_020f8084(param_1 + 0xb8);
                    }
                    if (param_1 + 0x7c != param_1 + 0xf4) {
                        func_020f8084(param_1 + 0xf4);
                    }
                    func_020e9d68(0);
                }
                break;
            case 0:
                iVar1 = func_020f8230(param_1 + 0xb8, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020f3048(2, (int) data_0213e268, 1);
                    func_020e5dc4();
                    if (param_1 + 0xb8 != param_1 + 4) {
                        func_020f8084(param_1 + 4);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x40) {
                        func_020f8084(param_1 + 0x40);
                    }
                    if (param_1 + 0xb8 != param_1 + 0x7c) {
                        func_020f8084(param_1 + 0x7c);
                    }
                    if (param_1 + 0xb8 != param_1 + 0xf4) {
                        func_020f8084(param_1 + 0xf4);
                    }
                    func_020e9d68(0);
                }
                break;
            case 4:
                iVar1 = func_020f8230(param_1 + 0xf4, uVar2, uVar3);
                if (iVar1 != 0) {
                    func_020f3048(2, (int) data_0213e260, 1);
                    func_020e5dc4();
                    if (param_1 + 0xf4 != param_1 + 4) {
                        func_020f8084(param_1 + 4);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x40) {
                        func_020f8084(param_1 + 0x40);
                    }
                    if (param_1 + 0xf4 != param_1 + 0x7c) {
                        func_020f8084(param_1 + 0x7c);
                    }
                    if (param_1 + 0xf4 != param_1 + 0xb8) {
                        func_020f8084(param_1 + 0xb8);
                    }
                    func_020e9d68(0);
                }
        }
    }
    func_020e0920(param_1);
}
