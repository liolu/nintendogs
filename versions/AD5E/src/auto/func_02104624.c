/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f29d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146384[];
extern u8 data_02146398[];
extern u8 data_021463ac[];
extern u8 data_021463c8[];
extern u8 data_021463dc[];
extern u8 data_02131a60[];
extern u8 data_021463f4[];
extern u8 data_0214640c[];
extern u8 data_02146424[];
extern u8 data_0214643c[];

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Unk4;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Unk3;

typedef struct {
    u8 unk_00[0x68];
    u16 unk_68;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4c];
    s16 unk_58;
    u8 unk_5a;
    u8 unk_5b;
} Unk1;

typedef struct {
    u8 unk_00[0x1ca8];
    s16 unk_1ca8;
} Obj;

typedef struct {
    u16 a[13];
    u16 b;
    u16 c[13];
    u16 d;
} Blk;
typedef struct {
    u8 b[6];
} B6;

extern B6 data_02146340;
extern B6 data_02146348;
extern u8 *data_02159e50;
extern u8 *data_02159f08;

extern s32 func_020cd9cc(s32 a);
extern void *func_02118a94(void);
extern void func_020c6c18(void *a, s32 b, void *c);
extern s32 func_02118ac4(s32 a, void *b);
extern void func_02118b9c(s32 a);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_0210c15c(void);
extern void func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210b6e8(s32 a, s32 b);
extern void func_0210b58c(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_0206cbdc(void *a, void *b, s32 c);
extern s32 func_020ce888(s32 a);
extern void *func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_02118fd0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020c6a7c(void *a, s32 b, s32 c, void *d);
extern void func_021067b4(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_02106e40(s32 a, void *b, void *c, void *d, void *e);
extern void func_02104ba0(s32 *p);
extern void func_021131a0(void);
extern void func_0211325c(void);
extern void func_02112ffc(s32 a);

void func_02104624(s32 *param_1) {
    s32 iVar2;
    s32 iVar8;
    u8 *pbVar13;
    u8 *pbVar12;
    s32 iVar3;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 iVar9;
    B6 tA;
    B6 tB;
    s32 local_80[3];
    s32 local_74[3];
    Blk blk;
    s32 loc30[3];
    void *piVar4;
    u16 *puVar14;
    s32 n;
    s32 r11v;
    s32 r2v;
    u32 uVar10;
    s32 k;

    iVar2 = func_020cd9cc(((Obj *) param_1)->unk_1ca8);
    iVar3 = func_020cd9cc(((Obj *) param_1)->unk_1ca8);
    {
        u32 *zp = (u32 *) local_74;
        zp[0]   = 0;
        zp[1]   = 0;
        zp[2]   = 0;
    }
    param_1[2] = 0;
    func_02118b9c(22);
    piVar4 = func_02118a94();
    func_020c6c18(piVar4, ((Unk1 *) iVar2)->unk_58, local_80);
    iVar5 = func_02118ac4(22, data_02146384);
    iVar6 = func_02118ac4(22, data_02146398);
    iVar7 = func_02118ac4(22, data_021463ac);
    iVar8 = func_02118ac4(22, data_021463c8);
    iVar9 = func_02118ac4(22, data_021463dc);
    func_0211cef4(2, iVar5);
    func_0211cf28(2, iVar6);
    func_0211cd34(2, iVar7);
    func_0211ccd8(2, iVar9);
    func_0210c15c();

    k  = 0;
    tA = data_02146340;
    tB = data_02146348;
    {
        s32 i11;
        s32 p9;
        i11 = k;
        p9  = iVar3 + 0x68;
        do {
            u16 v = ((Unk2 *) iVar3)->unk_68;
            i11++;
            iVar3 += 0x14;
            if (v != 0xffff) {
                local_74[k] = p9;
                k++;
            }
            p9 += 0x14;
        } while (i11 < 3);
    }

    pbVar13 = tA.b;
    pbVar12 = tB.b;
    for (n = 0; n < 6; n++) {
        func_0210bcfc(0, iVar7, iVar6, *pbVar13, 0);
        func_0210b6e8(0, *pbVar13);
        uVar10 = *pbVar13;
        switch (uVar10) {
            case 0xf:
            case 0x10:
            case 0x11:
                if (local_74[n] != 0) {
                    func_0210b58c(0, iVar8, uVar10, *pbVar12, (void *) (local_74[n] + 4));
                }
                break;
            case 0x12:
                func_0210b58c(0, iVar8, uVar10, *pbVar12, (void *) (iVar2 + 0xc));
                break;
            case 0x13:
                func_0206cbdc((void *) (iVar2 + 0x22), blk.a, 26);
                blk.b = 10;
                func_0206cbdc((void *) (iVar2 + 0x3c), blk.c, 26);
                blk.d = 0;
                if (blk.c[0] == 0) {
                    blk.b = 0;
                }
                func_0210b58c(0, iVar8, *pbVar13, *pbVar12, blk.a);
                break;
            case 0x14:
                r11v    = ((Unk3 *) data_02159e50)->unk_30;
                r2v     = func_020ce888(((Unk1 *) iVar2)->unk_08);
                puVar14 = func_020cbbe8(r11v, r2v + 0x2f45, 0);
                func_0210b58c(0, iVar8, *pbVar13, *pbVar12, puVar14);
                break;
        }
        pbVar13++;
        pbVar12++;
    }

    func_02118fd0(2, 5, 10, local_80[0], local_80[1], local_80[2], 0, 0);
    {
        u8 *pb = data_02131a60;
        for (n = 0; n < 3; n++) {
            u16 *pq = (u16 *) local_74[n];
            if (pq != 0) {
                piVar4 = func_02118a94();
                func_020c6a7c(piVar4, *pq, *((u8 *) pq + 2), loc30);
                func_02118fd0(2, *pb, n + 11, loc30[0], loc30[1], loc30[2], 0, 0);
            }
            pb++;
        }
    }
    func_021067b4(param_1 + 0x19, 2, 0x2b, 0x15, 2, ((Unk1 *) iVar2)->unk_5a, 1, 0);
    func_021067b4(param_1 + 0x23, 2, 0x2b, 0x18, 2, ((Unk1 *) iVar2)->unk_5b, 1, 0);
    func_021067b4(param_1 + 0x2d, 2, 0x1f, 0x1a, 5, ((Unk1 *) iVar2)->unk_08, 1, 0);
    uVar10 = 0;
    do {
        func_0211c5fc(2, (u16) uVar10, 0);
        uVar10++;
    } while ((s32) uVar10 < 0x37);
    ((Unk4 *) data_02159f08)->unk_c838 = 4;
    ((Unk4 *) data_02159f08)->unk_c83c = 0;
    func_02106e40(22, data_021463f4, data_0214640c, data_02146424, data_0214643c);
    param_1[0] = 0;
    param_1[1] = *(u32 *) &param_1[0];
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[8] = 0x3c000;
    func_02104ba0(param_1);
    func_021131a0();
    func_0211325c();
    func_02112ffc(0);
    param_1[0x18] = 0;
    param_1[7]    = 0;
}
