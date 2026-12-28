/* compiler: 1.2/base */
/* func_0211607c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a81c[];
extern u8 data_0214a828[];
extern u8 data_0214a834[];
extern u8 data_0214a84c[];
extern u8 data_0214a860[];
extern u8 data_0214a86c[];
extern u8 data_0214a880[];
extern u8 data_0214a894[];
extern u8 data_0214a898[];
extern u8 data_0214a7d8[];
extern u8 data_0214a7b8[];
extern u8 data_0214a7c8[];
extern u8 data_0214a760[];
extern u8 data_0214a76c[];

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

extern u8 *data_0215bd78;
extern u8 data_0214a774[];

extern void func_0210f2f4();
extern u32 func_0210f21c(s32 a, void *b);
extern void func_0211376c(s32 a, u32 b);
extern void func_021137a0(s32 a, u32 b);
extern void func_021135ac(s32 a, u32 b);
extern void func_02113550(s32 a, u32 b);
extern void func_02113738(s32 a, u32 b);
extern void func_020fca68(s32 a, void *b, void *c, void *d, void *e);
extern void func_02112898(s32 a, s32 b);
extern void func_02116e8c(s32 p);
extern void func_02101fbc(void);
extern u32 func_02113510(s32 a);
extern u32 func_02113530(s32 a);
extern u32 func_021134f0(s32 a);
extern u32 func_02101b5c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02101eac(u32 a, s32 b);
extern void func_02101a9c(s32 a, u32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern u32 func_02028164(s32 a);
extern u32 func_020281ec(s32 a);
extern void func_021013e0(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_020953c4(u32 a);
extern void func_021186bc(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_02118414(void *p);
extern void func_02109124(s32 a);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_02116660(s32 p);
extern void func_02117ed0(void *p);
extern void func_021095d0(void);
extern void func_021080ac(void);
extern void func_02117e24(void *p, s32 a);

extern s32 func_02093744(void);

void func_02116714(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    Unk2 *iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0x1cbc);
    func_0210f2f4(0x1b, psVar9, param_3, param_4);
    if (((Obj *) data_0215bd78)->unk_a8 == 3) {
        func_0210f2f4(0x1a);
    }
    iVar2 = func_0210f21c(0x1b, data_0214a81c);
    iVar3 = (Unk2 *) func_0210f21c(0x1b, data_0214a828);
    iVar4 = func_0210f21c(0x1b, data_0214a834);
    iVar5 = func_0210f21c(0x1b, data_0214a84c);
    iVar6 = func_0210f21c(0x1b, data_0214a860);
    func_0211376c(2, iVar2);
    func_021137a0(2, (s32) iVar3);
    func_021135ac(2, iVar4);
    func_02113550(2, iVar5);
    func_02113738(2, iVar6);
    if (((Obj *) data_0215bd78)->unk_bc == 0x22) {
        ((Obj *) data_0215bd78)->unk_c838 = 5;
        ((Obj *) data_0215bd78)->unk_c83c = 1;
    } else {
        ((Obj *) data_0215bd78)->unk_c838 = 1;
        ((Obj *) data_0215bd78)->unk_c83c = 1;
    }
    func_020fca68(0x1b, data_0214a86c, data_0214a880, data_0214a894, data_0214a898);
    func_02112898(2, 2);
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
    psVar9[0]                 = (s16) func_02093744();
    param_1[0xc1]             = 1;
    func_02116e8c((s32) param_1);
    func_02101fbc();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_02113510(2);
        e3    = func_02113530(2);
        iVar4 = func_021134f0(2);
        k     = 0;
        do {
            iVar6 = func_02101b5c(0, e2, e3, k + 0x17, ((Obj *) data_0215bd78)->unk_4844);
            func_02101eac(iVar6, 0);
            func_02101a9c(0, iVar6, 0xe);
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
                    func_021013e0(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = (Unk2 *) func_020953c4((s32) iVar3);
                    if ((s32) iVar3 != 0) {
                        func_021013e0(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_021013e0(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_021186bc(param_1 + 0x8d, 2, data_0214a7d8, 3, 0x132, 0x98, 0x10);
    func_021186bc(param_1 + 0x95, 2, data_0214a7b8, 4, -50, 0x98, 0x10);
    func_021186bc(param_1 + 0x9d, 2, data_0214a7c8, 5, 0x132, 0x4b, 0x10);
    func_021186bc(param_1 + 0xa5, 2, data_0214a774, 0xf, -45, 0x12, 0x10);
    func_021186bc(param_1 + 0xad, 2, data_0214a760, 0x11, -45, 0x39, 0x10);
    func_021186bc(param_1 + 0xb5, 2, data_0214a76c, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_02109124(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_02118414(param_1 + 0x8d);
    func_02118414(param_1 + 0x95);
    func_02118414(param_1 + 0x9d);
    func_02118414(param_1 + 0xa5);
    func_02118414(param_1 + 0xad);
    func_02118414(param_1 + 0xb5);
    func_02112ea4(2, 9, 1);
    func_02112ea4(2, 10, 0);
    func_02116660((s32) param_1);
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
                    iVar4 = func_020953c4((s32) iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (iVar3->unk_640 != 0xffff || iVar3->unk_644 != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_02112ea4(2, (u16) (k + 0x1a), 0);
            } else {
                func_02117ed0(piVar10);
                func_02112ea4(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_021095d0();
    func_021080ac();
    if (((Obj *) data_0215bd78)->unk_a8 != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_02117e24(param_1 + 6, 0);
            ((Obj *) data_0215bd78)->unk_5034 = 1;
            func_02112ea4(2, 0x11, 0);
            func_02117e24(param_1 + 0x15, 0);
            return;
        case 1:
            func_02117e24(param_1 + 6, 1);
            ((Obj *) data_0215bd78)->unk_5034 = 1;
            func_02112ea4(2, 0x11, 0);
            func_02117e24(param_1 + 0x15, 0);
            return;
        case 2:
            func_02117e24(param_1 + 6, 1);
            ((Obj *) data_0215bd78)->unk_5034 = 0;
            func_02112ea4(2, 0x11, 1);
            func_02117e24(param_1 + 0x15, 1);
            return;
    }
}
