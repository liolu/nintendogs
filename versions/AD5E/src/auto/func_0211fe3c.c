/* compiler: 1.2/base */
/* func_020ddf60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02149ba0[];
extern u8 data_02149bac[];
extern u8 data_02149bb8[];
extern u8 data_02149bd0[];
extern u8 data_02149be4[];
extern u8 data_02149bf0[];
extern u8 data_02149c04[];
extern u8 data_02149c18[];
extern u8 data_02149c1c[];
extern u8 data_02149b5c[];
extern u8 data_02149b3c[];
extern u8 data_02149b4c[];
extern u8 data_02149ae4[];
extern u8 data_02149af0[];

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
    u8 unk_c0[0x4784];
    s32 unk_4844;
    u8 unk_4848[0x7ec];
    s32 unk_5034;
    u8 unk_5038[0x7800];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

extern u8 *data_02159f08;
extern u8 data_02149af8[];

extern void func_02118b9c();
extern u32 func_02118ac4(s32 a, void *b);
extern void func_0211cef4(s32 a, u32 b);
extern void func_0211cf28(s32 a, u32 b);
extern void func_0211cd34(s32 a, u32 b);
extern void func_0211ccd8(s32 a, u32 b);
extern void func_0211cec0(s32 a, u32 b);
extern void func_02106e40(s32 a, void *b, void *c, void *d, void *e);
extern void func_0211bff0(s32 a, s32 b);
extern void func_021205b4(s32 p);
extern void func_0210c15c(void);
extern u32 func_0211cc98(s32 a);
extern u32 func_0211ccb8(s32 a);
extern u32 func_0211cc78(s32 a);
extern u32 func_0210bcfc(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0210c04c(u32 a, s32 b);
extern void func_0210bc3c(s32 a, u32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern u32 func_020280e4(s32 a);
extern u32 func_0202816c(s32 a);
extern void func_0210b58c(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_020d0298(u32 a);
extern void func_02121de4(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_02121b3c(void *p);
extern void func_02113028(s32 a);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_0211fd88(s32 p);
extern void func_021215f8(void *p);
extern void func_021134d4(void);
extern void func_02111fb0(void);
extern void func_0212154c(void *p, s32 a);

extern s32 func_020ce6b4(void);

void func_0211fe3c(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    Unk2 *iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0x1cb8);
    func_02118b9c(0x1b, psVar9, param_3, param_4);
    if (((Obj *) data_02159f08)->unk_a8 == 3) {
        func_02118b9c(0x1a);
    }
    iVar2 = func_02118ac4(0x1b, data_02149ba0);
    iVar3 = (Unk2 *) func_02118ac4(0x1b, data_02149bac);
    iVar4 = func_02118ac4(0x1b, data_02149bb8);
    iVar5 = func_02118ac4(0x1b, data_02149bd0);
    iVar6 = func_02118ac4(0x1b, data_02149be4);
    func_0211cef4(2, iVar2);
    func_0211cf28(2, (s32) iVar3);
    func_0211cd34(2, iVar4);
    func_0211ccd8(2, iVar5);
    func_0211cec0(2, iVar6);
    if (((Obj *) data_02159f08)->unk_bc == 0x22) {
        ((Obj *) data_02159f08)->unk_c838 = 5;
        ((Obj *) data_02159f08)->unk_c83c = 1;
    } else {
        ((Obj *) data_02159f08)->unk_c838 = 1;
        ((Obj *) data_02159f08)->unk_c83c = 1;
    }
    func_02106e40(0x1b, data_02149bf0, data_02149c04, data_02149c18, data_02149c1c);
    func_0211bff0(2, 2);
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
    psVar9[0]                 = (s16) func_020ce6b4();
    param_1[0xc1]             = 1;
    func_021205b4((s32) param_1);
    func_0210c15c();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_0211cc98(2);
        e3    = func_0211ccb8(2);
        iVar4 = func_0211cc78(2);
        k     = 0;
        do {
            iVar6 = func_0210bcfc(0, e2, e3, k + 0x17, ((Obj *) data_02159f08)->unk_4844);
            func_0210c04c(iVar6, 0);
            func_0210bc3c(0, iVar6, 0xe);
            k = k + 1;
        } while (k < 3);
    }
    iVar2 = 0;
    do {
        iVar3 = (Unk2 *) (func_01ffdb08((s16) iVar2));
        if ((s32) iVar3 != 0) {
            puVar8 = (u16 *) func_020280e4((s32) iVar3);
            if (puVar8 != 0) {
                iVar3 = (Unk2 *) func_0202816c((s32) iVar3);
                if (iVar3->unk_640 == 0xffff && iVar3->unk_644 == 0xffff) {
                    func_0210b58c(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = (Unk2 *) func_020d0298((s32) iVar3);
                    if ((s32) iVar3 != 0) {
                        func_0210b58c(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_0210b58c(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_02121de4(param_1 + 0x8d, 2, data_02149b5c, 3, 0x132, 0x98, 0x10);
    func_02121de4(param_1 + 0x95, 2, data_02149b3c, 4, -50, 0x98, 0x10);
    func_02121de4(param_1 + 0x9d, 2, data_02149b4c, 5, 0x132, 0x4b, 0x10);
    func_02121de4(param_1 + 0xa5, 2, data_02149af8, 0xf, -45, 0x12, 0x10);
    func_02121de4(param_1 + 0xad, 2, data_02149ae4, 0x11, -45, 0x39, 0x10);
    func_02121de4(param_1 + 0xb5, 2, data_02149af0, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_02113028(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_02121b3c(param_1 + 0x8d);
    func_02121b3c(param_1 + 0x95);
    func_02121b3c(param_1 + 0x9d);
    func_02121b3c(param_1 + 0xa5);
    func_02121b3c(param_1 + 0xad);
    func_02121b3c(param_1 + 0xb5);
    func_0211c5fc(2, 9, 1);
    func_0211c5fc(2, 10, 0);
    func_0211fd88((s32) param_1);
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
                iVar3 = (Unk2 *) func_0202816c((s32) iVar3);
                if (iVar3->unk_78 != 0) {
                    iVar4 = func_020d0298((s32) iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (iVar3->unk_640 != 0xffff || iVar3->unk_644 != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_0211c5fc(2, (u16) (k + 0x1a), 0);
            } else {
                func_021215f8(piVar10);
                func_0211c5fc(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_021134d4();
    func_02111fb0();
    if (((Obj *) data_02159f08)->unk_a8 != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_0212154c(param_1 + 6, 0);
            ((Obj *) data_02159f08)->unk_5034 = 1;
            func_0211c5fc(2, 0x11, 0);
            func_0212154c(param_1 + 0x15, 0);
            return;
        case 1:
            func_0212154c(param_1 + 6, 1);
            ((Obj *) data_02159f08)->unk_5034 = 1;
            func_0211c5fc(2, 0x11, 0);
            func_0212154c(param_1 + 0x15, 0);
            return;
        case 2:
            func_0212154c(param_1 + 6, 1);
            ((Obj *) data_02159f08)->unk_5034 = 0;
            func_0211c5fc(2, 0x11, 1);
            func_0212154c(param_1 + 0x15, 1);
            return;
    }
}
