/* compiler: 1.2/base */
/* func_020a0e04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_02129441[];
extern u32 data_0215424c[];
extern u32 data_021544bc[];
extern u8 data_02154370[];
extern void func_0208927c(s32 a);
extern void func_02089a24(s32 a, s32 b);
extern void func_02089348(s32 a);
extern void func_0208e398(s32 a);
extern void func_02070f18(u32 a, u32 b, u32 c);
extern u32 func_02070c84(u32 a);
extern u32 func_020907d0(u32 a, u32 b);
extern u32 func_02070c60(s32 *a);
extern u32 func_02070c3c(s32 *a);
extern u32 func_0208f350(u32 a);

u32 func_0208f350(u32 param_1) {
    s32 bVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar5;
    s32 *piVar4;

    uVar3 = data_02129441[((Obj *) data_0215424c)->unk_18 * 6];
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
                    func_02070f18(uVar3, 6, 10);
                }
                func_0208e398(0x29);
                break;
            case 12:
                if (uVar3 == 0xff) {
                    goto zero12;
                } else {
                    iVar5  = 0;
                    piVar4 = (s32 *) ((u8 *) data_021544bc + 0x28);
                    do {
                        if (*piVar4 != 0 && (uVar2 = func_02070c60(piVar4), uVar3 == uVar2) &&
                            (uVar2 = func_02070c3c(piVar4), uVar2 == 6)) {
                            bVar1 = 1;
                            goto LAB_020a0f00;
                        }
                        iVar5  = (s16) (iVar5 + 1);
                        piVar4 = piVar4 + 1;
                    } while (iVar5 < 4);
                    bVar1 = 0;
                    goto LAB_020a0f00;
                }
            zero12:
                bVar1 = 0;
            LAB_020a0f00:
                if (bVar1) {
                    uVar2 = data_02129441[((Obj *) data_0215424c)->unk_18 * 6];
                    if (uVar2 != 0xff) {
                        func_02070f18(uVar2, 6, 10);
                    }
                    func_0208f350(8);
                    func_0208e398(0x39);
                } else {
                    func_0208e398(0x2a);
                }
                break;
            case 9:
                uVar2 = func_02070c84((u32) data_02154370);
                if (uVar2 != 0x2d) {
                    uVar2 = data_02129441[((Obj *) data_0215424c)->unk_18 * 6];
                    if (uVar2 != 0xff) {
                        func_02070f18(uVar2, 6, 10);
                    }
                    func_0208e398(0x2b);
                }
                break;
            case 5:
                func_0208927c(2);
                func_02089a24(0x48, (s32) data_0215424c[0]);
                func_02089348(2);
                break;
            case 7:
                if (uVar3 != 0xff) {
                    func_02070f18(uVar3, 6, 10);
                }
                uVar2 = func_02070c84((u32) data_02154370);
                if (uVar2 == 0x2d) {
                    return 0xffffffff;
                }
                func_020907d0(uVar3, 9);
                break;
            case 6:
                func_0208e398(0x38);
                break;
        }
    }
    if (uVar3 == 0xff) {
        return 0xffffffff;
    }
    uVar3 = func_020907d0(uVar3, param_1);
    return uVar3;
}
