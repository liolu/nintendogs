/* compiler: 1.2/base */
/* func_02111c64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x489c];
    u32 unk_4898;
} Unk1;

typedef struct {
    u8 unk_00[0x489c];
    u32 unk_4898;
} Obj;

extern u8 *data_0215bd78;
extern u32 data_0214fc88;
extern void func_02112ea4(u32 a, u32 b, u32 c);
extern s32 func_02044ce8(void);
extern s32 func_020bcb6c(void);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02026e28(s32 a);
extern u32 func_021134c8(u32 a, u32 b);
extern void func_021134a0(u32 a, u32 b, u32 c);
extern void func_02113084(u32 a, u32 b, u32 c, u32 d);

void func_021123a4(u32 param_1) {
    Obj *P;
    u32 uVar6;
    u32 uVar7;
    s32 iVar2;
    s32 iVar3;
    s32 iVar5;
    s32 iVar4;
    u32 uVar5;
    s32 uVar8;

    P = (Obj *) data_0215bd78;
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
                ((Unk1 *) data_0215bd78)->unk_4898 = 0;
            } else {
                uVar7 = 1;
            }
        }
    }
    func_02112ea4(3, 0x22, uVar6);
    func_02112ea4(1, 0x22, uVar7);
    iVar2 = 0x23;
    if (data_0214fc88 != 0) {
        iVar3 = func_02044ce8();
        if (iVar3 < 0) {
            iVar3 = func_020bcb6c();
            if (iVar3 != 0) {
                iVar2 = 0x21;
            }
        } else {
            iVar5 = func_01ffdb08(iVar3);
            if (iVar5 != 0) {
                iVar4 = 0;
                if (func_02026e28(iVar5) == 1) {
                    iVar4 = 1;
                }
                if (iVar4 != 0) {
                    iVar2 = 0x20;
                } else {
                    iVar4 = 0;
                    if (func_02026e28(iVar5) == 2) {
                        iVar4 = 1;
                    }
                    if (iVar4 != 0) {
                        iVar2 = 0x21;
                    }
                }
            }
        }
    }
    if (iVar2 == 0x23) {
        func_02112ea4(3, 0x22, 0);
        func_02112ea4(1, 0x22, 0);
    }
    uVar8 = 0;
    uVar5 = func_021134c8(1, iVar2);
    func_021134a0(1, 0x22, uVar5);
    func_021134a0(3, 0x22, uVar5);
    if (iVar2 != 0x23) {
        uVar8 = -8;
    }
    func_02113084(1, 0x22, uVar8, uVar8);
    func_02113084(3, 0x22, uVar8, uVar8);
}
