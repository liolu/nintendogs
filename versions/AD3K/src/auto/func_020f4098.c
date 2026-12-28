/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0211c2f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021481c0[];
extern u32 data_021481d4[];
extern u32 data_021481e8[];
extern u32 data_02148204[];
extern u32 data_02148218[];
extern u8 data_02135388[];
extern u8 data_0213538c[];
extern u8 data_02148234[];
extern u8 data_02148250[];
extern u8 data_0214826c[];
extern u8 data_02148288[];
extern u8 data_021353b4[];
extern u8 data_02135394[];
extern u8 data_02135390[];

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

extern u8 data_021353a8[];
extern u32 data_0215c638;
extern u32 data_0215ec98;

typedef struct {
    u32 w[4];
} T4;
typedef struct {
    u32 w[21];
} T17;
extern void func_02111298(u32 a, u32 *b, u32 c, u32 d);
extern u32 func_021111c0(u32 a, u32 b);
extern void func_021155b4(u32 a, u32 b);
extern void func_021155e8(u32 a, u32 b);
extern void func_021153f4(u32 a, u32 b);
extern void func_02115398(u32 a, u32 b);
extern void func_02102b20(void);
extern void func_021026c0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_021020ac(u32 a, u32 b);
extern u32 func_02091ae0(u32 a, u32 b, u32 c);
extern void func_02101f44(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fd7e4(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02114f8c(u32 a, u32 b, s32 c, s32 d);
extern void func_02095008(u32 *a);
extern void func_02109cf0(void);
extern void func_02114cec(u32 a, u32 b, u32 c);
extern void func_020a2c48(u32 a);

void func_020f4098(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    param_1[0x726]            = 0xfffffffe;
    func_02111298(0x12, param_1 + 0x400, 0xfffffffe, param_4);
    iVar3 = func_021111c0(0x12, (u32) data_021481c0);
    iVar4 = func_021111c0(0x12, (u32) data_021481d4);
    iVar5 = func_021111c0(0x12, (u32) data_021481e8);
    pa6   = (u32) data_02148204;
    iVar6 = func_021111c0(0x12, pa6);
    iVar7 = func_021111c0(0x12, (u32) data_02148218);
    func_021155b4(2, iVar3);
    func_021155e8(2, iVar4);
    func_021153f4(2, iVar5);
    func_02115398(2, iVar7);
    func_02102b20();
    uVar17  = 0;
    pbVar13 = data_02135388;
    pbVar14 = data_0213538c;
    do {
        func_021026c0(0, iVar5, iVar4, (u32) *pbVar13, 0);
        func_021020ac(0, (u32) *pbVar13);
        uVar9 = func_02091ae0(*(u32 *) (*(u32 *) &data_0215c638 + 0x30), 0xc9, uVar17);
        func_02101f44(0, iVar6, (u32) *pbVar13, (u32) *pbVar14, uVar9);
        pbVar13 = pbVar13 + 1;
        pbVar14 = pbVar14 + 1;
        uVar17  = uVar17 + 1;
    } while ((s32) uVar17 < 2);
    *(u32 *) (*(u8 **) &data_0215ec98 + 0xc844) = 4;
    *(u32 *) (*(u8 **) &data_0215ec98 + 0xc848) = 0;
    func_020fd7e4(0x12, (u32) data_02148234, (u32) data_02148250, (u32) data_0214826c, (u32) data_02148288);
    i  = 0;
    pb = data_021353b4;
    do {
        func_02114f8c(2, (u32) *pb, (s32) (param_1[5] << 4) >> 16, (s32) (param_1[6] << 4) >> 16);
        i  = i + 1;
        pb = pb + 1;
    } while (i < 0x12);
    j   = 0;
    pb2 = data_02135394;
    do {
        func_02114f8c(2, (u32) *pb2, (s32) (param_1[8] << 4) >> 16, (s32) (param_1[9] << 4) >> 16);
        j   = j + 1;
        pb2 = pb2 + 1;
    } while (j < 4);
    func_02095008(param_1 + 0x1b);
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

    func_02109cf0();

    tbl   = data_021353a8;
    cnt   = data_02135390;
    outer = 0;
    do {
        iv = 0;
        if ((s32) *cnt > 0) {
            row = (Unk2 *) (base + outer);
            do {
                if (iv == row->unk_68) {
                    func_02114cec(2, (u16) * (s8 *) (tbl + iv), 1);
                } else {
                    func_02114cec(2, (u16) * (s8 *) (tbl + iv), 0);
                }
                iv = iv + 1;
            } while (iv < *cnt);
        }
        tbl   = tbl + 3;
        outer = outer + 1;
        cnt   = cnt + 1;
    } while (outer < 4);
    func_020a2c48(0x3c);
}
