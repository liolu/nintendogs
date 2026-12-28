/* compiler: 1.2/base */
/* func_020a97fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x489c];
    u32 unk_4898;
} Unk1;

typedef struct {
    u8 unk_00[0x489c];
    u32 unk_4898;
} Obj;

extern u8 *data_0215ec98;
extern u32 data_02151e84;
extern void func_02114cec(u32 a, u32 b, u32 c);
extern s32 func_0203fd48(void);
extern s32 func_020bd928(void);
extern s32 func_01ffd77c(s32 a);
extern s32 func_02021e88(s32 a);
extern u32 func_02115310(u32 a, u32 b);
extern void func_021152e8(u32 a, u32 b, u32 c);
extern void func_02114ecc(u32 a, u32 b, u32 c, u32 d);

void func_021141ec(u32 param_1) {
    Obj *P;
    u32 uVar6;
    u32 uVar7;
    s32 iVar2;
    s32 iVar3;
    s32 iVar5;
    s32 iVar4;
    u32 uVar5;
    s32 uVar8;

    P = (Obj *) data_0215ec98;
    if ((u8 *) P == 0) {
        return;
    }
    uVar6       = 0;
    uVar7       = 0;
    P->unk_4898 = param_1;
    if (param_1 != 0) {
        if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 1) {
            uVar6 = 1;
        } else {
            if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
                ((Unk1 *) data_0215ec98)->unk_4898 = 0;
            } else {
                uVar7 = 1;
            }
        }
    }
    func_02114cec(3, 0x20, uVar6);
    func_02114cec(1, 0x20, uVar7);
    iVar2 = 0x21;
    if (data_02151e84 != 0) {
        iVar3 = func_0203fd48();
        if (iVar3 < 0) {
            iVar3 = func_020bd928();
            if (iVar3 != 0) {
                iVar2 = 0x1f;
            }
        } else {
            iVar5 = func_01ffd77c(iVar3);
            if (iVar5 != 0) {
                iVar4 = 0;
                if (func_02021e88(iVar5) == 1) {
                    iVar4 = 1;
                }
                if (iVar4 != 0) {
                    iVar2 = 0x1e;
                } else {
                    iVar4 = 0;
                    if (func_02021e88(iVar5) == 2) {
                        iVar4 = 1;
                    }
                    if (iVar4 != 0) {
                        iVar2 = 0x1f;
                    }
                }
            }
        }
    }
    if (iVar2 == 0x21) {
        func_02114cec(3, 0x20, 0);
        func_02114cec(1, 0x20, 0);
    }
    uVar8 = 0;
    uVar5 = func_02115310(1, iVar2);
    func_021152e8(1, 0x20, uVar5);
    func_021152e8(3, 0x20, uVar5);
    if (iVar2 != 0x21) {
        uVar8 = -8;
    }
    func_02114ecc(1, 0x20, uVar8, uVar8);
    func_02114ecc(3, 0x20, uVar8, uVar8);
}
