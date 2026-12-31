/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020bccf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214670c[];
extern u32 data_02146720[];
extern u32 data_02146734[];
extern u32 data_02146750[];
extern u32 data_02146764[];
extern u8 data_0212fcc0[];
extern u8 data_0212fcc4[];
extern u8 data_0212fce0[];
extern u8 data_0212fcc8[];
extern u32 data_02154c3c;
extern u32 data_02153740;
extern u8 data_02146780[];
extern u8 data_0214679c[];
extern u8 data_021467b8[];
extern u8 data_0212fcec[];
extern u8 data_0212fccc[];
extern u8 data_021467d4[];

typedef struct {
    u32 w[4];
} T4;
typedef struct {
    u32 w[21];
} T17;
extern void func_020b50fc(s32 a);
extern u32 func_020b5024(u32 a, u32 b);
extern void func_020b93d4(u32 a, u32 b);
extern void func_020b9408(u32 a, u32 b);
extern void func_020b9218(u32 a, u32 b);
extern void func_020b91bc(u32 a, u32 b);
extern void func_020a8ec4(void);
extern void func_020a8a64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a8458(u32 a, u32 b);
extern u32 func_020c6530(u32 a, u32 b, u32 c);
extern void func_020a82fc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3c40(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020b8dbc(u32 a, u32 b, s32 c, s32 d);
extern void func_020c981c(u32 *a);
extern void func_020af8cc(void);
extern void func_020b8b0c(u32 a, u32 b, u32 c);
extern void func_020f07b4(u32 a);

void func_020e0bf0(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    u32 *puVar15;
    u32 *puVar16;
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
    u8 *row;

    param_1[2]                    = 0;
    param_1[0]                    = 0;
    param_1[1]                    = param_1[0];
    param_1[3]                    = 0x64000;
    param_1[4]                    = 0;
    param_1[5]                    = 0x78000;
    param_1[6]                    = 0;
    param_1[7]                    = 0;
    param_1[8]                    = 0;
    param_1[9]                    = 0x1b000;
    m2                            = 0xfffffffe;
    *(s8 *) ((u8 *) param_1 + 40) = m2;
    m1                            = 0xffffffff;
    *(s8 *) ((u8 *) param_1 + 42) = m1;
    param_1[0x241]                = m2;
    func_020b50fc(0x12);
    iVar3 = func_020b5024(0x12, (u32) data_0214670c);
    iVar4 = func_020b5024(0x12, (u32) data_02146720);
    iVar5 = func_020b5024(0x12, (u32) data_02146734);
    pa6   = (u32) data_02146750;
    iVar6 = func_020b5024(0x12, pa6);
    iVar7 = func_020b5024(0x12, (u32) data_02146764);
    func_020b93d4(2, iVar3);
    func_020b9408(2, iVar4);
    func_020b9218(2, iVar5);
    func_020b91bc(2, iVar7);
    func_020a8ec4();
    uVar17  = 0;
    pbVar13 = data_0212fcc0;
    pbVar14 = data_0212fcc4;
    do {
        func_020a8a64(0, iVar5, iVar4, (u32) *pbVar13, 0);
        func_020a8458(0, (u32) *pbVar13);
        uVar9 = func_020c6530(*(u32 *) (*(u32 *) &data_02154c3c + 0x30), 0xc9, uVar17);
        func_020a82fc(0, iVar6, (u32) *pbVar13, (u32) *pbVar14, uVar9);
        pbVar13 = pbVar13 + 1;
        pbVar14 = pbVar14 + 1;
        uVar17  = uVar17 + 1;
    } while ((s32) uVar17 < 2);
    *(u32 *) (*(u8 **) &data_02153740 + 0xb4a8) = 4;
    *(u32 *) (*(u8 **) &data_02153740 + 0xb4ac) = 0;
    func_020a3c40(0x12, (u32) data_02146780, (u32) data_0214679c, (u32) data_021467b8, (u32) data_021467d4);
    i  = 0;
    pb = data_0212fcec;
    do {
        func_020b8dbc(2, (u32) *pb, (s32) (param_1[5] << 4) >> 16, (s32) (param_1[6] << 4) >> 16);
        i  = i + 1;
        pb = pb + 1;
    } while (i < 0x12);
    j   = 0;
    pb2 = data_0212fccc;
    do {
        func_020b8dbc(2, (u32) *pb2, (s32) (param_1[8] << 4) >> 16, (s32) (param_1[9] << 4) >> 16);
        j   = j + 1;
        pb2 = pb2 + 1;
    } while (j < 4);
    func_020c981c(param_1 + 0x1b);
    *(T17 *) (param_1 + 0x30) = *(T17 *) (param_1 + 0x1b);

    base = (u8 *) param_1;
    k    = 0;
    do {
        switch (k) {
            case 0:
                *(u8 *) (base + k + 104) = (u8) (*(s8 *) (base + 0x95));
                break;
            case 3:
                *(u8 *) (base + k + 104) = (u8) (*(s8 *) (base + 0x94));
                break;
            case 1:
                *(u8 *) (base + k + 104) = (u8) ((u32) (*(u8 *) (base + 0x90) - 1));
                break;
            case 2:
                *(u8 *) (base + k + 104) = (u8) (*(s8 *) (base + 0x92));
                break;
        }
        k = k + 1;
    } while (k < 4);

    func_020af8cc();

    tbl   = data_0212fce0;
    cnt   = data_0212fcc8;
    outer = 0;
    do {
        iv = 0;
        if ((s32) *cnt > 0) {
            row = base + outer;
            do {
                if (iv == *(s8 *) (row + 104)) {
                    func_020b8b0c(2, (u16) * (s8 *) (tbl + iv), 1);
                } else {
                    func_020b8b0c(2, (u16) * (s8 *) (tbl + iv), 0);
                }
                iv = iv + 1;
            } while (iv < *cnt);
        }
        tbl   = tbl + 3;
        outer = outer + 1;
        cnt   = cnt + 1;
    } while (outer < 4);
    func_020f07b4(0x3c);
}
