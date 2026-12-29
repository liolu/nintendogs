/* compiler: 1.2/base */
/* func_020a0e04 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02123605[];
extern u32 data_0214a2c4[];
extern u32 data_0214a530[];
extern u8 data_0214a3e4[];
extern void func_0200810c(s32 a);
extern void func_0200889c(s32 a, s32 b);
extern void func_020081d8(s32 a);
extern void func_0200d114(s32 a);
extern void func_020a1f24(u32 a, u32 b, u32 c);
extern u32 func_020a1c90(u32 a);
extern u32 func_0200f490(u32 a, u32 b);
extern u32 func_020a1c6c(s32 *a);
extern u32 func_020a1c48(s32 *a);
extern u32 func_0200e084(u32 a);

u32 func_0200e084(u32 param_1) {
    s32 bVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar5;
    s32 *piVar4;

    uVar3 = data_02123605[*(u16 *) ((u8 *) data_0214a2c4 + 24) * 6];
    if ((s32) uVar3 >= 61 && (s32) uVar3 <= 65) {
        switch (param_1) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 8:
            case 11:
                break;
            case 10:
                if (uVar3 != 0xff) {
                    func_020a1f24(uVar3, 6, 10);
                }
                func_0200d114(0x29);
                break;
            case 12:
                if (uVar3 == 0xff) {
                    goto zero12;
                } else {
                    iVar5  = 0;
                    piVar4 = (s32 *) ((u8 *) data_0214a530 + 0x28);
                    do {
                        if (*piVar4 != 0 && (uVar2 = func_020a1c6c(piVar4), uVar3 == uVar2) &&
                            (uVar2 = func_020a1c48(piVar4), uVar2 == 6)) {
                            bVar1 = 1;
                            goto LAB_020dba84;
                        }
                        iVar5  = (s16) (iVar5 + 1);
                        piVar4 = piVar4 + 1;
                    } while (iVar5 < 4);
                    bVar1 = 0;
                    goto LAB_020dba84;
                }
            zero12:
                bVar1 = 0;
            LAB_020dba84:
                if (bVar1) {
                    uVar2 = data_02123605[*(u16 *) ((u8 *) data_0214a2c4 + 24) * 6];
                    if (uVar2 != 0xff) {
                        func_020a1f24(uVar2, 6, 10);
                    }
                    func_0200e084(8);
                    func_0200d114(0x39);
                } else {
                    func_0200d114(0x2a);
                }
                break;
            case 9:
                uVar2 = func_020a1c90((u32) data_0214a3e4);
                if (uVar2 != 0x2d) {
                    uVar2 = data_02123605[*(u16 *) ((u8 *) data_0214a2c4 + 24) * 6];
                    if (uVar2 != 0xff) {
                        func_020a1f24(uVar2, 6, 10);
                    }
                    func_0200d114(0x2b);
                }
                break;
            case 5:
                func_0200810c(2);
                func_0200889c(0x47, (s32) data_0214a2c4[0]);
                func_020081d8(2);
                break;
            case 7:
                if (uVar3 != 0xff) {
                    func_020a1f24(uVar3, 6, 10);
                }
                uVar2 = func_020a1c90((u32) data_0214a3e4);
                if (uVar2 == 0x2d) {
                    return 0xffffffff;
                }
                func_0200f490(uVar3, 9);
                break;
            case 6:
                func_0200d114(0x38);
                break;
        }
    }
    if (uVar3 == 0xff) {
        return 0xffffffff;
    }
    uVar3 = func_0200f490(uVar3, param_1);
    return uVar3;
}
