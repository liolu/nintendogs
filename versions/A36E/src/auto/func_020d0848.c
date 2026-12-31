/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020d0848 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021407c8[];
extern u32 data_021407dc[];
extern u32 data_021407f0[];
extern u32 data_0214080c[];
extern u32 data_02140820[];
extern u8 data_0212f228[];
extern u8 data_0212f22c[];
extern u8 data_0214083c[];
extern u8 data_02140858[];
extern u8 data_02140874[];
extern u8 data_02140890[];
extern u8 data_0212f254[];
extern u8 data_0212f234[];
extern u8 data_0212f230[];

typedef struct {
    u8 pad_0[0x68];
    s8 unk_68;
} Unk2;

typedef struct {
    u8 pad_0[0x90];
    u8 unk_90;
    u8 unk_91;
    s8 unk_92;
    u8 unk_93;
    s8 unk_94;
    s8 unk_95;
} Unk1;

typedef struct {
    u8 pad_0[0x28];
    s8 unk_28;
    u8 unk_29;
    s8 unk_2a;
} Obj;

extern u8 data_0212f248[];
extern u32 data_021534c4;
extern u32 data_02154940;

typedef struct {
    u32 w[4];
} T4;
typedef struct {
    u32 w[21];
} T17;
extern void func_020eb2b4(u32 a);
extern u32 func_020eb1dc(u32 a, u32 b);
extern void func_020ef69c(u32 a, u32 b);
extern void func_020ef6c8(u32 a, u32 b);
extern void func_020ef4f8(u32 a, u32 b);
extern void func_020ef4a4(u32 a, u32 b);
extern void func_020deef0(void);
extern void func_020dea90(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de480(u32 a, u32 b);
extern u32 func_0208e2e4(u32 a, u32 b, u32 c);
extern void func_020de324(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9c9c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020ef0bc(u32 a, u32 b, s32 c, s32 d);
extern void func_02091628(u32 *a);
extern void func_020e5994(void);
extern void func_020eee24(u32 a, u32 b, u32 c);
extern void func_0209edb4(u32 a);

void func_020d0848(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 m2;
    u32 m1;
    u32 iVar6;
    u32 pa6;
    u32 uVar17;
    u32 iVar4;
    u32 iVar5;
    u32 iVar7, iVar3;
    u8 *pbVar13;
    u8 *pbVar14;
    u32 uVar9;
    s32 i;
    s32 k;
    u8 *pb2;
    s32 j;
    s32 outer;
    s32 iv;
    u8 *pb;
    u8 *base;
    u8 *tbl;
    u8 *cnt;
    Unk2 *row;

    param_1[2]                = 0;
    param_1[0]                = 0;
    param_1[1]                = param_1[0];
    param_1[3]                = 0x64000;
    param_1[4]                = 0;
    param_1[5]                = 0x78000;
    param_1[6]                = 0;
    param_1[7]                = 0;
    param_1[8]                = 0;
    param_1[9]                = 0x1b000;
    m2                        = -2;
    ((Obj *) param_1)->unk_28 = m2;
    ((Obj *) param_1)->unk_2a = -1;
    param_1[0x2ae]            = m2;
    func_020eb2b4(0x12);
    iVar3 = func_020eb1dc(0x12, (u32) data_021407c8);
    iVar4 = func_020eb1dc(0x12, (u32) data_021407dc);
    iVar5 = func_020eb1dc(0x12, (u32) data_021407f0);
    pa6   = (u32) data_0214080c;
    iVar6 = func_020eb1dc(0x12, pa6);
    iVar7 = func_020eb1dc(0x12, (u32) data_02140820);
    func_020ef69c(2, iVar3);
    func_020ef6c8(2, iVar4);
    func_020ef4f8(2, iVar5);
    func_020ef4a4(2, iVar7);
    func_020deef0();
    uVar17  = 0;
    pbVar13 = data_0212f228;
    pbVar14 = data_0212f22c;
    do {
        func_020dea90(0, iVar5, iVar4, (u32) *pbVar13, 0);
        func_020de480(0, (u32) *pbVar13);
        uVar9 = func_0208e2e4(*(u32 *) (*(u32 *) &data_021534c4 + 0x30), 0xc9, uVar17);
        func_020de324(0, iVar6, (u32) *pbVar13, (u32) *pbVar14, uVar9);
        pbVar13 = pbVar13 + 1;
        pbVar14 = pbVar14 + 1;
        uVar17  = uVar17 + 1;
    } while ((s32) uVar17 < 2);
    *(u32 *) (*(u8 **) &data_02154940 + 0xb65c) = 4;
    *(u32 *) (*(u8 **) &data_02154940 + 0xb660) = 0;
    func_020d9c9c(0x12, (u32) data_0214083c, (u32) data_02140858, (u32) data_02140874, (u32) data_02140890);
    i  = 0;
    pb = data_0212f254;
    do {
        func_020ef0bc(2, (u32) *pb, (s32) (param_1[5] << 4) >> 16, (s32) (param_1[6] << 4) >> 16);
        i  = i + 1;
        pb = pb + 1;
    } while (i < 0x12);
    j   = 0;
    pb2 = data_0212f234;
    do {
        func_020ef0bc(2, (u32) *pb2, (s32) (param_1[8] << 4) >> 16, (s32) (param_1[9] << 4) >> 16);
        j   = j + 1;
        pb2 = pb2 + 1;
    } while (j < 4);
    func_02091628(param_1 + 0x1b);
    *(T17 *) (param_1 + 0x30) = *(T17 *) (param_1 + 0x1b);

    base = (u8 *) param_1;
    k    = 0;
    do {
        switch (k) {
            case 0:
                *(u8 *) (base + k + 104) = (u8) (((Unk1 *) base)->unk_95);
                break;
            case 3:
                *(u8 *) (base + k + 104) = (u8) (((Unk1 *) base)->unk_94);
                break;
            case 1:
                *(u8 *) (base + k + 104) = (u8) (((Unk1 *) base)->unk_90 - 1);
                break;
            case 2:
                *(u8 *) (base + k + 104) = (u8) (((Unk1 *) base)->unk_92);
                break;
        }
        k = k + 1;
    } while (k < 4);

    func_020e5994();

    tbl   = data_0212f248;
    cnt   = data_0212f230;
    outer = 0;
    do {
        iv = 0;
        if ((s32) *cnt > 0) {
            row = (Unk2 *) (base + outer);
            do {
                if (iv == row->unk_68) {
                    func_020eee24(2, (u16) * (s8 *) (tbl + iv), 1);
                } else {
                    func_020eee24(2, (u16) * (s8 *) (tbl + iv), 0);
                }
                iv = iv + 1;
            } while (iv < *cnt);
        }
        tbl   = tbl + 3;
        outer = outer + 1;
        cnt   = cnt + 1;
    } while (outer < 4);
    func_0209edb4(0x3c);
}
