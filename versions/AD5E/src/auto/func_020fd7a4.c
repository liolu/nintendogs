/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_02123bf0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02145bac[];
extern u32 data_02145bc0[];
extern u32 data_02145bd4[];
extern u32 data_02145bf0[];
extern u32 data_02145c04[];
extern u8 data_02131840[];
extern u8 data_02131844[];
extern u8 data_02145c20[];
extern u8 data_02145c3c[];
extern u8 data_02145c58[];
extern u8 data_02145c74[];
extern u8 data_0213186c[];
extern u8 data_0213184c[];
extern u8 data_02131848[];

typedef struct {
    u8 unk_00[0x68];
    s8 unk_68;
} Unk2;

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91;
    s8 unk_92;
    u8 unk_93;
    s8 unk_94;
    s8 unk_95;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
    u8 unk_29;
    u8 unk_2a;
} Obj;

extern u8 data_02131860[];
extern u32 data_02159e50;
extern u32 data_02159f08;

typedef struct {
    u32 w[4];
} T4;
typedef struct {
    u32 w[21];
} T17;
extern void func_02118b9c(u32 a, u32 *b, u32 c, u32 d);
extern u32 func_02118ac4(u32 a, u32 b);
extern void func_0211cef4(u32 a, u32 b);
extern void func_0211cf28(u32 a, u32 b);
extern void func_0211cd34(u32 a, u32 b);
extern void func_0211ccd8(u32 a, u32 b);
extern void func_0210c15c(void);
extern void func_0210bcfc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0210b6e8(u32 a, u32 b);
extern u32 func_020cbbe8(u32 a, u32 b, u32 c);
extern void func_0210b58c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02106e40(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0211c8b4(u32 a, u32 b, s32 c, s32 d);
extern void func_020cefd4(u32 *a);
extern void func_021131a0(void);
extern void func_0211c5fc(u32 a, u32 b, u32 c);
extern void func_0208ff8c(u32 a);

void func_020fd7a4(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    m2                        = 0xfffffffe;
    ((Obj *) param_1)->unk_28 = m2;
    m1                        = 0xffffffff;
    ((Obj *) param_1)->unk_2a = m1;
    param_1[0x725]            = 0xfffffffe;
    func_02118b9c(0x12, param_1 + 0x400, 0xfffffffe, param_4);
    iVar3 = func_02118ac4(0x12, (u32) data_02145bac);
    iVar4 = func_02118ac4(0x12, (u32) data_02145bc0);
    iVar5 = func_02118ac4(0x12, (u32) data_02145bd4);
    pa6   = (u32) data_02145bf0;
    iVar6 = func_02118ac4(0x12, pa6);
    iVar7 = func_02118ac4(0x12, (u32) data_02145c04);
    func_0211cef4(2, iVar3);
    func_0211cf28(2, iVar4);
    func_0211cd34(2, iVar5);
    func_0211ccd8(2, iVar7);
    func_0210c15c();
    uVar17  = 0;
    pbVar13 = data_02131840;
    pbVar14 = data_02131844;
    do {
        func_0210bcfc(0, iVar5, iVar4, (u32) *pbVar13, 0);
        func_0210b6e8(0, (u32) *pbVar13);
        uVar9 = func_020cbbe8(*(u32 *) (*(u32 *) &data_02159e50 + 0x30), 0xc9, uVar17);
        func_0210b58c(0, iVar6, (u32) *pbVar13, (u32) *pbVar14, uVar9);
        pbVar13 = pbVar13 + 1;
        pbVar14 = pbVar14 + 1;
        uVar17  = uVar17 + 1;
    } while ((s32) uVar17 < 2);
    *(u32 *) (*(u8 **) &data_02159f08 + 0xc838) = 4;
    *(u32 *) (*(u8 **) &data_02159f08 + 0xc83c) = 0;
    func_02106e40(0x12, (u32) data_02145c20, (u32) data_02145c3c, (u32) data_02145c58, (u32) data_02145c74);
    i  = 0;
    pb = data_0213186c;
    do {
        func_0211c8b4(2, (u32) *pb, (s32) (param_1[5] << 4) >> 16, (s32) (param_1[6] << 4) >> 16);
        i  = i + 1;
        pb = pb + 1;
    } while (i < 0x12);
    j   = 0;
    pb2 = data_0213184c;
    do {
        func_0211c8b4(2, (u32) *pb2, (s32) (param_1[8] << 4) >> 16, (s32) (param_1[9] << 4) >> 16);
        j   = j + 1;
        pb2 = pb2 + 1;
    } while (j < 4);
    func_020cefd4(param_1 + 0x1b);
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
                *(u8 *) (base + k + 104) = (u8) ((u32) (((Unk1 *) base)->unk_90 - 1));
                break;
            case 2:
                *(u8 *) (base + k + 104) = (u8) (((Unk1 *) base)->unk_92);
                break;
        }
        k = k + 1;
    } while (k < 4);

    func_021131a0();

    tbl   = data_02131860;
    cnt   = data_02131848;
    outer = 0;
    do {
        iv = 0;
        if ((s32) *cnt > 0) {
            row = (Unk2 *) (base + outer);
            do {
                if (iv == row->unk_68) {
                    func_0211c5fc(2, (u16) * (s8 *) (tbl + iv), 1);
                } else {
                    func_0211c5fc(2, (u16) * (s8 *) (tbl + iv), 0);
                }
                iv = iv + 1;
            } while (iv < *cnt);
        }
        tbl   = tbl + 3;
        outer = outer + 1;
        cnt   = cnt + 1;
    } while (outer < 4);
    func_0208ff8c(0x3c);
}
