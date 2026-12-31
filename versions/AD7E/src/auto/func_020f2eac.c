/* compiler: 1.2/base */
/* func_0211607c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021477a8[];
extern u8 data_021477b4[];
extern u8 data_021477c0[];
extern u8 data_021477d8[];
extern u8 data_021477ec[];
extern u8 data_021477f8[];
extern u8 data_0214780c[];
extern u8 data_02147820[];
extern u8 data_02147824[];
extern u8 data_02147764[];
extern u8 data_02147744[];
extern u8 data_02147754[];
extern u8 data_021476ec[];
extern u8 data_021476f8[];

typedef struct {
    u8 unk_00[0x78];
    u16 unk_78;
    u8 unk_7a[0x5c6];
    s32 unk_640;
    s32 unk_644;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x10];
    s32 unk_bc;
    u8 unk_c0[0x4788];
    s32 unk_4844;
    u8 unk_4848[0x7ec];
    s32 unk_5034;
    u8 unk_5038[0x7800];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

extern u8 *data_0215b8b4;
extern u8 data_02147700[];

extern void func_020eba8c();
extern u32 func_020eb9b4(s32 a, void *b);
extern void func_020eff04(s32 a, u32 b);
extern void func_020eff38(s32 a, u32 b);
extern void func_020efd44(s32 a, u32 b);
extern void func_020efce8(s32 a, u32 b);
extern void func_020efed0(s32 a, u32 b);
extern void func_020d924c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020ef030(s32 a, s32 b);
extern void func_020f3624(s32 p);
extern void func_020de7a0(void);
extern u32 func_020efca8(s32 a);
extern u32 func_020efcc8(s32 a);
extern u32 func_020efc88(s32 a);
extern u32 func_020de340(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de690(u32 a, s32 b);
extern void func_020de280(s32 a, u32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern u32 func_02028164(s32 a);
extern u32 func_020281ec(s32 a);
extern void func_020ddbc4(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_020bbf6c(u32 a);
extern void func_020f4e54(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_020f4bac(void *p);
extern void func_020e58bc(s32 a);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020f2df8(s32 p);
extern void func_020f4668(void *p);
extern void func_020e5d68(void);
extern void func_020e4844(void);
extern void func_020f45bc(void *p, s32 a);

extern s32 func_020ba2ec(void);

void func_020f2eac(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    Unk2 *iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0x1cbc);
    func_020eba8c(0x1b, psVar9, param_3, param_4);
    if (((Obj *) data_0215b8b4)->unk_a8 == 3) {
        func_020eba8c(0x1a);
    }
    iVar2 = func_020eb9b4(0x1b, data_021477a8);
    iVar3 = (Unk2 *) func_020eb9b4(0x1b, data_021477b4);
    iVar4 = func_020eb9b4(0x1b, data_021477c0);
    iVar5 = func_020eb9b4(0x1b, data_021477d8);
    iVar6 = func_020eb9b4(0x1b, data_021477ec);
    func_020eff04(2, iVar2);
    func_020eff38(2, (s32) iVar3);
    func_020efd44(2, iVar4);
    func_020efce8(2, iVar5);
    func_020efed0(2, iVar6);
    if (((Obj *) data_0215b8b4)->unk_bc == 0x22) {
        ((Obj *) data_0215b8b4)->unk_c838 = 5;
        ((Obj *) data_0215b8b4)->unk_c83c = 1;
    } else {
        ((Obj *) data_0215b8b4)->unk_c838 = 1;
        ((Obj *) data_0215b8b4)->unk_c83c = 1;
    }
    func_020d924c(0x1b, data_021477f8, data_0214780c, data_02147820, data_02147824);
    func_020ef030(2, 2);
    {
        s32 k;
        u32 *puVar7;

        k             = 0;
        param_1[0]    = 0;
        param_1[0xbd] = 0;
        param_1[0xc0] = 0;
        puVar7        = param_1 + 3;
        do {
            k       = k + 1;
            *puVar7 = 0;
            puVar7  = puVar7 + 1;
        } while (k < 3);
    }
    ((Unk1 *) psVar9)->unk_04 = 0;
    psVar9[0]                 = (s16) func_020ba2ec();
    param_1[0xc1]             = 1;
    func_020f3624((s32) param_1);
    func_020de7a0();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_020efca8(2);
        e3    = func_020efcc8(2);
        iVar4 = func_020efc88(2);
        k     = 0;
        do {
            iVar6 = func_020de340(0, e2, e3, k + 0x17, ((Obj *) data_0215b8b4)->unk_4844);
            func_020de690(iVar6, 0);
            func_020de280(0, iVar6, 0xe);
            k = k + 1;
        } while (k < 3);
    }
    iVar2 = 0;
    do {
        iVar3 = (Unk2 *) (func_01ffdb08((s16) iVar2));
        if ((s32) iVar3 != 0) {
            puVar8 = (u16 *) func_02028164((s32) iVar3);
            if (puVar8 != 0) {
                iVar3 = (Unk2 *) func_020281ec((s32) iVar3);
                if (iVar3->unk_640 == 0xffff && iVar3->unk_644 == 0xffff) {
                    func_020ddbc4(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = (Unk2 *) func_020bbf6c((s32) iVar3);
                    if ((s32) iVar3 != 0) {
                        func_020ddbc4(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_020ddbc4(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_020f4e54(param_1 + 0x8d, 2, data_02147764, 3, 0x132, 0x98, 0x10);
    func_020f4e54(param_1 + 0x95, 2, data_02147744, 4, -50, 0x98, 0x10);
    func_020f4e54(param_1 + 0x9d, 2, data_02147754, 5, 0x132, 0x4b, 0x10);
    func_020f4e54(param_1 + 0xa5, 2, data_02147700, 0xf, -45, 0x12, 0x10);
    func_020f4e54(param_1 + 0xad, 2, data_021476ec, 0x11, -45, 0x39, 0x10);
    func_020f4e54(param_1 + 0xb5, 2, data_021476f8, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_020e58bc(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_020f4bac(param_1 + 0x8d);
    func_020f4bac(param_1 + 0x95);
    func_020f4bac(param_1 + 0x9d);
    func_020f4bac(param_1 + 0xa5);
    func_020f4bac(param_1 + 0xad);
    func_020f4bac(param_1 + 0xb5);
    func_020ef63c(2, 9, 1);
    func_020ef63c(2, 10, 0);
    func_020f2df8((s32) param_1);
    {
        s32 k;
        s32 bVar11;
        u32 *piVar10;

        k       = 0;
        piVar10 = param_1 + 0x60;
        do {
            bVar11 = 0;
            iVar3  = (Unk2 *) (func_01ffdb08((s16) k));
            if ((s32) iVar3 != 0) {
                iVar3 = (Unk2 *) func_020281ec((s32) iVar3);
                if (iVar3->unk_78 != 0) {
                    iVar4 = func_020bbf6c((s32) iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (iVar3->unk_640 != 0xffff || iVar3->unk_644 != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_020ef63c(2, (u16) (k + 0x1a), 0);
            } else {
                func_020f4668(piVar10);
                func_020ef63c(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_020e5d68();
    func_020e4844();
    if (((Obj *) data_0215b8b4)->unk_a8 != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_020f45bc(param_1 + 6, 0);
            ((Obj *) data_0215b8b4)->unk_5034 = 1;
            func_020ef63c(2, 0x11, 0);
            func_020f45bc(param_1 + 0x15, 0);
            return;
        case 1:
            func_020f45bc(param_1 + 6, 1);
            ((Obj *) data_0215b8b4)->unk_5034 = 1;
            func_020ef63c(2, 0x11, 0);
            func_020f45bc(param_1 + 0x15, 0);
            return;
        case 2:
            func_020f45bc(param_1 + 6, 1);
            ((Obj *) data_0215b8b4)->unk_5034 = 0;
            func_020ef63c(2, 0x11, 1);
            func_020f45bc(param_1 + 0x15, 1);
            return;
    }
}
