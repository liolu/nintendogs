/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0211607c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214d740[];
extern u8 data_0214d74c[];
extern u8 data_0214d758[];
extern u8 data_0214d770[];
extern u8 data_0214d784[];
extern u8 data_0214d790[];
extern u8 data_0214d7a4[];
extern u8 data_0214d7b8[];
extern u8 data_0214d7bc[];
extern u8 data_0214d6fc[];
extern u8 data_0214d6dc[];
extern u8 data_0214d6ec[];
extern u8 data_0214d684[];
extern u8 data_0214d690[];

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
    u8 unk_4848[0x7f4];
    s32 unk_5034;
    u8 unk_5038[0x7800];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

extern u8 *data_0215ec98;
extern u8 data_0214d698[];

extern void func_02111298();
extern u32 func_021111c0(s32 a, void *b);
extern void func_021155b4(s32 a, u32 b);
extern void func_021155e8(s32 a, u32 b);
extern void func_021153f4(s32 a, u32 b);
extern void func_02115398(s32 a, u32 b);
extern void func_02115580(s32 a, u32 b);
extern void func_020fd7e4(s32 a, void *b, void *c, void *d, void *e);
extern void func_021146e0(s32 a, s32 b);
extern void func_02118cc0(s32 p);
extern void func_02102b20(void);
extern u32 func_02115358(s32 a);
extern u32 func_02115378(s32 a);
extern u32 func_02115338(s32 a);
extern u32 func_021026c0(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02102a10(u32 a, s32 b);
extern void func_02102600(s32 a, u32 b, s32 c);
extern s32 func_01ffd77c(s32 a);
extern u32 func_020231c4(s32 a);
extern u32 func_0202324c(s32 a);
extern void func_02101f44(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_020962cc(u32 a);
extern void func_0211a4e4(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_0211a23c(void *p);
extern void func_02109b78(s32 a);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_02118494(s32 p);
extern void func_02119cf8(void *p);
extern void func_0210a024(void);
extern void func_02108b00(void);
extern void func_02119c4c(void *p, s32 a);

extern s32 func_020946e8(void);

void func_02118548(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    Unk2 *iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0x1cbc);
    func_02111298(0x1b, psVar9, param_3, param_4);
    if (((Obj *) data_0215ec98)->unk_a8 == 3) {
        func_02111298(0x1a);
    }
    iVar2 = func_021111c0(0x1b, data_0214d740);
    iVar3 = (Unk2 *) func_021111c0(0x1b, data_0214d74c);
    iVar4 = func_021111c0(0x1b, data_0214d758);
    iVar5 = func_021111c0(0x1b, data_0214d770);
    iVar6 = func_021111c0(0x1b, data_0214d784);
    func_021155b4(2, iVar2);
    func_021155e8(2, (s32) iVar3);
    func_021153f4(2, iVar4);
    func_02115398(2, iVar5);
    func_02115580(2, iVar6);
    if (((Obj *) data_0215ec98)->unk_bc == 0x22) {
        ((Obj *) data_0215ec98)->unk_c838 = 5;
        ((Obj *) data_0215ec98)->unk_c83c = 1;
    } else {
        ((Obj *) data_0215ec98)->unk_c838 = 1;
        ((Obj *) data_0215ec98)->unk_c83c = 1;
    }
    func_020fd7e4(0x1b, data_0214d790, data_0214d7a4, data_0214d7b8, data_0214d7bc);
    func_021146e0(2, 2);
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
    psVar9[0]                 = (s16) func_020946e8();
    param_1[0xc1]             = 1;
    func_02118cc0((s32) param_1);
    func_02102b20();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_02115358(2);
        e3    = func_02115378(2);
        iVar4 = func_02115338(2);
        k     = 0;
        do {
            iVar6 = func_021026c0(0, e2, e3, k + 0x17, ((Obj *) data_0215ec98)->unk_4844);
            func_02102a10(iVar6, 0);
            func_02102600(0, iVar6, 0xe);
            k = k + 1;
        } while (k < 3);
    }
    iVar2 = 0;
    do {
        iVar3 = (Unk2 *) (func_01ffd77c((s16) iVar2));
        if ((s32) iVar3 != 0) {
            puVar8 = (u16 *) func_020231c4((s32) iVar3);
            if (puVar8 != 0) {
                iVar3 = (Unk2 *) func_0202324c((s32) iVar3);
                if (iVar3->unk_640 == 0xffff && iVar3->unk_644 == 0xffff) {
                    func_02101f44(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = (Unk2 *) func_020962cc((s32) iVar3);
                    if ((s32) iVar3 != 0) {
                        func_02101f44(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_02101f44(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_0211a4e4(param_1 + 0x8d, 2, data_0214d6fc, 3, 0x132, 0x98, 0x10);
    func_0211a4e4(param_1 + 0x95, 2, data_0214d6dc, 4, -50, 0x98, 0x10);
    func_0211a4e4(param_1 + 0x9d, 2, data_0214d6ec, 5, 0x132, 0x4b, 0x10);
    func_0211a4e4(param_1 + 0xa5, 2, data_0214d698, 0xf, -45, 0x12, 0x10);
    func_0211a4e4(param_1 + 0xad, 2, data_0214d684, 0x11, -45, 0x39, 0x10);
    func_0211a4e4(param_1 + 0xb5, 2, data_0214d690, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_02109b78(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_0211a23c(param_1 + 0x8d);
    func_0211a23c(param_1 + 0x95);
    func_0211a23c(param_1 + 0x9d);
    func_0211a23c(param_1 + 0xa5);
    func_0211a23c(param_1 + 0xad);
    func_0211a23c(param_1 + 0xb5);
    func_02114cec(2, 9, 1);
    func_02114cec(2, 10, 0);
    func_02118494((s32) param_1);
    {
        s32 k;
        s32 bVar11;
        u32 *piVar10;

        k       = 0;
        piVar10 = param_1 + 0x60;
        do {
            bVar11 = 0;
            iVar3  = (Unk2 *) (func_01ffd77c((s16) k));
            if ((s32) iVar3 != 0) {
                iVar3 = (Unk2 *) func_0202324c((s32) iVar3);
                if (iVar3->unk_78 != 0) {
                    iVar4 = func_020962cc((s32) iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (iVar3->unk_640 != 0xffff || iVar3->unk_644 != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_02114cec(2, (u16) (k + 0x1a), 0);
            } else {
                func_02119cf8(piVar10);
                func_02114cec(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_0210a024();
    func_02108b00();
    if (((Obj *) data_0215ec98)->unk_a8 != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_02119c4c(param_1 + 6, 0);
            ((Obj *) data_0215ec98)->unk_5034 = 1;
            func_02114cec(2, 0x11, 0);
            func_02119c4c(param_1 + 0x15, 0);
            return;
        case 1:
            func_02119c4c(param_1 + 6, 1);
            ((Obj *) data_0215ec98)->unk_5034 = 1;
            func_02114cec(2, 0x11, 0);
            func_02119c4c(param_1 + 0x15, 0);
            return;
        case 2:
            func_02119c4c(param_1 + 6, 1);
            ((Obj *) data_0215ec98)->unk_5034 = 0;
            func_02114cec(2, 0x11, 1);
            func_02119c4c(param_1 + 0x15, 1);
            return;
    }
}
