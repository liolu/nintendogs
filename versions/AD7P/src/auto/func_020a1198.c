/* compiler: 1.2/base */
/* func_020a0e04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_021305f5[];
extern u32 data_02159758[];
extern u32 data_021599cc[];
extern u8 data_02159880[];
extern void func_0209b030(s32 a);
extern void func_0209b86c(s32 a, s32 b);
extern void func_0209b0fc(s32 a);
extern void func_020a01e0(s32 a);
extern void func_020712d0(u32 a, u32 b, u32 c);
extern u32 func_0207103c(u32 a);
extern u32 func_020a26b8(u32 a, u32 b);
extern u32 func_02071018(s32 *a);
extern u32 func_02070ff4(s32 *a);
extern u32 func_020a1198(u32 a);

u32 func_020a1198(u32 param_1) {
    s32 bVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar5;
    s32 *piVar4;

    uVar3 = data_021305f5[((Obj *) data_02159758)->unk_18 * 6];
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
                    func_020712d0(uVar3, 6, 10);
                }
                func_020a01e0(0x29);
                break;
            case 12:
                if (uVar3 == 0xff) {
                    goto zero12;
                } else {
                    iVar5  = 0;
                    piVar4 = (s32 *) ((u8 *) data_021599cc + 0x28);
                    do {
                        if (*piVar4 != 0 && (uVar2 = func_02071018(piVar4), uVar3 == uVar2) &&
                            (uVar2 = func_02070ff4(piVar4), uVar2 == 6)) {
                            bVar1 = 1;
                            goto LAB_02122978;
                        }
                        iVar5  = (s16) (iVar5 + 1);
                        piVar4 = piVar4 + 1;
                    } while (iVar5 < 4);
                    bVar1 = 0;
                    goto LAB_02122978;
                }
            zero12:
                bVar1 = 0;
            LAB_02122978:
                if (bVar1) {
                    uVar2 = data_021305f5[((Obj *) data_02159758)->unk_18 * 6];
                    if (uVar2 != 0xff) {
                        func_020712d0(uVar2, 6, 10);
                    }
                    func_020a1198(8);
                    func_020a01e0(0x39);
                } else {
                    func_020a01e0(0x2a);
                }
                break;
            case 9:
                uVar2 = func_0207103c((u32) data_02159880);
                if (uVar2 != 0x2d) {
                    uVar2 = data_021305f5[((Obj *) data_02159758)->unk_18 * 6];
                    if (uVar2 != 0xff) {
                        func_020712d0(uVar2, 6, 10);
                    }
                    func_020a01e0(0x2b);
                }
                break;
            case 5:
                func_0209b030(2);
                func_0209b86c(0x48, (s32) data_02159758[0]);
                func_0209b0fc(2);
                break;
            case 7:
                if (uVar3 != 0xff) {
                    func_020712d0(uVar3, 6, 10);
                }
                uVar2 = func_0207103c((u32) data_02159880);
                if (uVar2 == 0x2d) {
                    return 0xffffffff;
                }
                func_020a26b8(uVar3, 9);
                break;
            case 6:
                func_020a01e0(0x38);
                break;
        }
    }
    if (uVar3 == 0xff) {
        return 0xffffffff;
    }
    uVar3 = func_020a26b8(uVar3, param_1);
    return uVar3;
}
