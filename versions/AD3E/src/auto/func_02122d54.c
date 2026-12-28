/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f9ef4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214bbf0[];
extern u8 data_0214bc04[];
extern u8 data_0214bc18[];
extern u8 data_0214bc34[];
extern u8 data_0214bc48[];
extern u8 data_02131a5c[];
extern u8 data_0214bc60[];
extern u8 data_0214bc78[];
extern u8 data_0214bc90[];
extern u8 data_0214bca8[];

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

extern B6 data_0214bbac;
extern B6 data_0214bbb4;
extern u8 *data_02159e30;
extern u8 *data_02159eb4;

extern s32 func_020cd9cc(s32 a);
extern void *func_020ff0ac(void);
extern void func_020c6c18(void *a, s32 b, void *c);
extern s32 func_020ff0dc(s32 a, void *b);
extern void func_020ff1b4(s32 a);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f1d00(s32 a, s32 b);
extern void func_020f1ba4(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_0206cbdc(void *a, void *b, s32 c);
extern s32 func_020ce888(s32 a);
extern void *func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_020ff5e8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020c6a7c(void *a, s32 b, s32 c, void *d);
extern void func_020ecdcc(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_020ed458(s32 a, void *b, void *c, void *d, void *e);
extern void func_021232d0(s32 *p);
extern void func_020f97b8(void);
extern void func_020f9874(void);
extern void func_020f9614(s32 a);

void func_02122d54(s32 *param_1) {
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
    func_020ff1b4(22);
    piVar4 = func_020ff0ac();
    func_020c6c18(piVar4, ((Unk1 *) iVar2)->unk_58, local_80);
    iVar5 = func_020ff0dc(22, data_0214bbf0);
    iVar6 = func_020ff0dc(22, data_0214bc04);
    iVar7 = func_020ff0dc(22, data_0214bc18);
    iVar8 = func_020ff0dc(22, data_0214bc34);
    iVar9 = func_020ff0dc(22, data_0214bc48);
    func_0210350c(2, iVar5);
    func_02103540(2, iVar6);
    func_0210334c(2, iVar7);
    func_021032f0(2, iVar9);
    func_020f2774();

    k  = 0;
    tA = data_0214bbac;
    tB = data_0214bbb4;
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
        func_020f2314(0, iVar7, iVar6, *pbVar13, 0);
        func_020f1d00(0, *pbVar13);
        uVar10 = *pbVar13;
        switch (uVar10) {
            case 0xf:
            case 0x10:
            case 0x11:
                if (local_74[n] != 0) {
                    func_020f1ba4(0, iVar8, uVar10, *pbVar12, (void *) (local_74[n] + 4));
                }
                break;
            case 0x12:
                func_020f1ba4(0, iVar8, uVar10, *pbVar12, (void *) (iVar2 + 0xc));
                break;
            case 0x13:
                func_0206cbdc((void *) (iVar2 + 0x22), blk.a, 26);
                blk.b = 10;
                func_0206cbdc((void *) (iVar2 + 0x3c), blk.c, 26);
                blk.d = 0;
                if (blk.c[0] == 0) {
                    blk.b = 0;
                }
                func_020f1ba4(0, iVar8, *pbVar13, *pbVar12, blk.a);
                break;
            case 0x14:
                r11v    = ((Unk3 *) data_02159e30)->unk_30;
                r2v     = func_020ce888(((Unk1 *) iVar2)->unk_08);
                puVar14 = func_020cbbe8(r11v, r2v + 0x2f45, 0);
                func_020f1ba4(0, iVar8, *pbVar13, *pbVar12, puVar14);
                break;
        }
        pbVar13++;
        pbVar12++;
    }

    func_020ff5e8(2, 5, 10, local_80[0], local_80[1], local_80[2], 0, 0);
    {
        u8 *pb = data_02131a5c;
        for (n = 0; n < 3; n++) {
            u16 *pq = (u16 *) local_74[n];
            if (pq != 0) {
                piVar4 = func_020ff0ac();
                func_020c6a7c(piVar4, *pq, *((u8 *) pq + 2), loc30);
                func_020ff5e8(2, *pb, n + 11, loc30[0], loc30[1], loc30[2], 0, 0);
            }
            pb++;
        }
    }
    func_020ecdcc(param_1 + 0x19, 2, 0x2b, 0x15, 2, ((Unk1 *) iVar2)->unk_5a, 1, 0);
    func_020ecdcc(param_1 + 0x23, 2, 0x2b, 0x18, 2, ((Unk1 *) iVar2)->unk_5b, 1, 0);
    func_020ecdcc(param_1 + 0x2d, 2, 0x1f, 0x1a, 5, ((Unk1 *) iVar2)->unk_08, 1, 0);
    uVar10 = 0;
    do {
        func_02102c14(2, (u16) uVar10, 0);
        uVar10++;
    } while ((s32) uVar10 < 0x37);
    ((Unk4 *) data_02159eb4)->unk_c838 = 4;
    ((Unk4 *) data_02159eb4)->unk_c83c = 0;
    func_020ed458(22, data_0214bc60, data_0214bc78, data_0214bc90, data_0214bca8);
    param_1[0] = 0;
    param_1[1] = *(u32 *) &param_1[0];
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[8] = 0x3c000;
    func_021232d0(param_1);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    param_1[0x18] = 0;
    param_1[7]    = 0;
}
