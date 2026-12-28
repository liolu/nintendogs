/* compiler: 1.2/base */
/* func_0211607c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02149f2c[];
extern u8 data_02149f38[];
extern u8 data_02149f44[];
extern u8 data_02149f5c[];
extern u8 data_02149f70[];
extern u8 data_02149f7c[];
extern u8 data_02149f90[];
extern u8 data_02149fa4[];
extern u8 data_02149fa8[];
extern u8 data_02149ee8[];
extern u8 data_02149ec8[];
extern u8 data_02149ed8[];
extern u8 data_02149e70[];
extern u8 data_02149e7c[];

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

extern u8 *data_0215bca8;
extern u8 data_02149e84[];

extern void func_0210ea8c();
extern u32 func_0210e9b4(s32 a, void *b);
extern void func_02112f60(s32 a, u32 b);
extern void func_02112f94(s32 a, u32 b);
extern void func_02112da0(s32 a, u32 b);
extern void func_02112d44(s32 a, u32 b);
extern void func_02112f2c(s32 a, u32 b);
extern void func_020fc7c8(s32 a, void *b, void *c, void *d, void *e);
extern void func_0211203c(s32 a, s32 b);
extern void func_02116680(s32 p);
extern void func_02101d3c(void);
extern u32 func_02112d04(s32 a);
extern u32 func_02112d24(s32 a);
extern u32 func_02112ce4(s32 a);
extern u32 func_021018dc(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02101c2c(u32 a, s32 b);
extern void func_0210181c(s32 a, u32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern u32 func_020280f4(s32 a);
extern u32 func_0202817c(s32 a);
extern void func_02101160(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_02095174(u32 a);
extern void func_02117eb0(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_02117c08(void *p);
extern void func_02108e98(s32 a);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_02115e54(s32 p);
extern void func_021176c4(void *p);
extern void func_02109344(void);
extern void func_02107e20(void);
extern void func_02117618(void *p, s32 a);

extern s32 func_02093590(void);

void func_02115f08(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    Unk2 *iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0x1cb8);
    func_0210ea8c(0x1b, psVar9, param_3, param_4);
    if (((Obj *) data_0215bca8)->unk_a8 == 3) {
        func_0210ea8c(0x1a);
    }
    iVar2 = func_0210e9b4(0x1b, data_02149f2c);
    iVar3 = (Unk2 *) func_0210e9b4(0x1b, data_02149f38);
    iVar4 = func_0210e9b4(0x1b, data_02149f44);
    iVar5 = func_0210e9b4(0x1b, data_02149f5c);
    iVar6 = func_0210e9b4(0x1b, data_02149f70);
    func_02112f60(2, iVar2);
    func_02112f94(2, (s32) iVar3);
    func_02112da0(2, iVar4);
    func_02112d44(2, iVar5);
    func_02112f2c(2, iVar6);
    if (((Obj *) data_0215bca8)->unk_bc == 0x22) {
        ((Obj *) data_0215bca8)->unk_c838 = 5;
        ((Obj *) data_0215bca8)->unk_c83c = 1;
    } else {
        ((Obj *) data_0215bca8)->unk_c838 = 1;
        ((Obj *) data_0215bca8)->unk_c83c = 1;
    }
    func_020fc7c8(0x1b, data_02149f7c, data_02149f90, data_02149fa4, data_02149fa8);
    func_0211203c(2, 2);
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
    psVar9[0]                 = (s16) func_02093590();
    param_1[0xc1]             = 1;
    func_02116680((s32) param_1);
    func_02101d3c();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_02112d04(2);
        e3    = func_02112d24(2);
        iVar4 = func_02112ce4(2);
        k     = 0;
        do {
            iVar6 = func_021018dc(0, e2, e3, k + 0x17, ((Obj *) data_0215bca8)->unk_4844);
            func_02101c2c(iVar6, 0);
            func_0210181c(0, iVar6, 0xe);
            k = k + 1;
        } while (k < 3);
    }
    iVar2 = 0;
    do {
        iVar3 = (Unk2 *) (func_01ffdb08((s16) iVar2));
        if ((s32) iVar3 != 0) {
            puVar8 = (u16 *) func_020280f4((s32) iVar3);
            if (puVar8 != 0) {
                iVar3 = (Unk2 *) func_0202817c((s32) iVar3);
                if (iVar3->unk_640 == 0xffff && iVar3->unk_644 == 0xffff) {
                    func_02101160(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = (Unk2 *) func_02095174((s32) iVar3);
                    if ((s32) iVar3 != 0) {
                        func_02101160(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_02101160(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_02117eb0(param_1 + 0x8d, 2, data_02149ee8, 3, 0x132, 0x98, 0x10);
    func_02117eb0(param_1 + 0x95, 2, data_02149ec8, 4, -50, 0x98, 0x10);
    func_02117eb0(param_1 + 0x9d, 2, data_02149ed8, 5, 0x132, 0x4b, 0x10);
    func_02117eb0(param_1 + 0xa5, 2, data_02149e84, 0xf, -45, 0x12, 0x10);
    func_02117eb0(param_1 + 0xad, 2, data_02149e70, 0x11, -45, 0x39, 0x10);
    func_02117eb0(param_1 + 0xb5, 2, data_02149e7c, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_02108e98(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_02117c08(param_1 + 0x8d);
    func_02117c08(param_1 + 0x95);
    func_02117c08(param_1 + 0x9d);
    func_02117c08(param_1 + 0xa5);
    func_02117c08(param_1 + 0xad);
    func_02117c08(param_1 + 0xb5);
    func_02112668(2, 9, 1);
    func_02112668(2, 10, 0);
    func_02115e54((s32) param_1);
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
                iVar3 = (Unk2 *) func_0202817c((s32) iVar3);
                if (iVar3->unk_78 != 0) {
                    iVar4 = func_02095174((s32) iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (iVar3->unk_640 != 0xffff || iVar3->unk_644 != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_02112668(2, (u16) (k + 0x1a), 0);
            } else {
                func_021176c4(piVar10);
                func_02112668(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_02109344();
    func_02107e20();
    if (((Obj *) data_0215bca8)->unk_a8 != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_02117618(param_1 + 6, 0);
            ((Obj *) data_0215bca8)->unk_5034 = 1;
            func_02112668(2, 0x11, 0);
            func_02117618(param_1 + 0x15, 0);
            return;
        case 1:
            func_02117618(param_1 + 6, 1);
            ((Obj *) data_0215bca8)->unk_5034 = 1;
            func_02112668(2, 0x11, 0);
            func_02117618(param_1 + 0x15, 0);
            return;
        case 2:
            func_02117618(param_1 + 6, 1);
            ((Obj *) data_0215bca8)->unk_5034 = 0;
            func_02112668(2, 0x11, 1);
            func_02117618(param_1 + 0x15, 1);
            return;
    }
}
