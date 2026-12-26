/* compiler: 1.2/base */
/* func_02111c64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4898];
    u32 unk_4898;
} Unk1;

typedef struct {
    u8 unk_00[0x4898];
    u32 unk_4898;
} Obj;

extern u8 *data_02159e70;
extern u32 data_0214da84;
extern void func_020eb9fc(u32 a, u32 b, u32 c);
extern s32 func_02044958(void);
extern s32 func_020a6468(void);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02026da8(s32 a);
extern u32 func_020ec050(u32 a, u32 b);
extern void func_020ec028(u32 a, u32 b, u32 c);
extern void func_020ebbdc(u32 a, u32 b, u32 c, u32 d);

void func_020eaee8(u32 param_1) {
    Obj *P;
    u32 uVar6;
    u32 uVar7;
    s32 iVar2;
    s32 iVar3;
    s32 iVar5;
    s32 iVar4;
    u32 uVar5;
    s32 uVar8;

    P = (Obj *) data_02159e70;
    if ((u8 *) P == 0) {
        return;
    }
    uVar6                 = 0;
    uVar7                 = 0;
    P->unk_4898 = param_1;
    if (param_1 != 0) {
        if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 1) {
            uVar6 = 1;
        } else {
            if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
                ((Unk1 *) data_02159e70)->unk_4898 = 0;
            } else {
                uVar7 = 1;
            }
        }
    }
    func_020eb9fc(3, 0x21, uVar6);
    func_020eb9fc(1, 0x21, uVar7);
    iVar2 = 0x22;
    if (data_0214da84 != 0) {
        iVar3 = func_02044958();
        if (iVar3 < 0) {
            iVar3 = func_020a6468();
            if (iVar3 != 0) {
                iVar2 = 0x20;
            }
        } else {
            iVar5 = func_01ffdb08(iVar3);
            if (iVar5 != 0) {
                iVar4 = 0;
                if (func_02026da8(iVar5) == 1) {
                    iVar4 = 1;
                }
                if (iVar4 != 0) {
                    iVar2 = 0x1f;
                } else {
                    iVar4 = 0;
                    if (func_02026da8(iVar5) == 2) {
                        iVar4 = 1;
                    }
                    if (iVar4 != 0) {
                        iVar2 = 0x20;
                    }
                }
            }
        }
    }
    if (iVar2 == 0x22) {
        func_020eb9fc(3, 0x21, 0);
        func_020eb9fc(1, 0x21, 0);
    }
    uVar8 = 0;
    uVar5 = func_020ec050(1, iVar2);
    func_020ec028(1, 0x21, uVar5);
    func_020ec028(3, 0x21, uVar5);
    if (iVar2 != 0x22) {
        uVar8 = -8;
    }
    func_020ebbdc(1, 0x21, uVar8, uVar8);
    func_020ebbdc(3, 0x21, uVar8, uVar8);
}
