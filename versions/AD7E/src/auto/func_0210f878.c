/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020fdb64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214c484[];
extern u8 data_0214c498[];
extern u8 data_0214c4ac[];
extern u8 data_0214c4c8[];
extern u8 data_0214c4dc[];
extern u8 data_0213106c[];
extern u8 data_0214c4f4[];
extern u8 data_0214c50c[];
extern u8 data_0214c524[];
extern u8 data_0214c53c[];

typedef struct {
    u8 unk_00[0xc83c];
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
    u8 unk_00[0x1cac];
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

extern B6 data_0214c440;
extern B6 data_0214c448;
extern u8 *data_0215b830;
extern u8 *data_0215b8b4;

extern s32 func_020b95d8(s32 a);
extern void *func_020eb984(void);
extern void func_020b220c(void *a, s32 b, void *c);
extern s32 func_020eb9b4(s32 a, void *b);
extern void func_020eba8c(s32 a);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ddd2c(s32 a, s32 b);
extern void func_020ddbc4(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_0206cf98(void *a, void *b, s32 c);
extern s32 func_020ba4c0(s32 a);
extern void *func_020b7794(s32 a, s32 b, s32 c);
extern void func_020ec01c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020b20e0(void *a, s32 b, s32 c, void *d);
extern void func_020d8ba4(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020d924c(s32 a, void *b, void *c, void *d, void *e);
extern void func_0210fdf4(s32 *p);
extern void func_020e5a34(void);
extern void func_020e5af0(void);
extern void func_020e5890(s32 a);

void func_0210f878(s32 *param_1) {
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

    iVar2 = func_020b95d8(((Obj *) param_1)->unk_1ca8);
    iVar3 = func_020b95d8(((Obj *) param_1)->unk_1ca8);
    {
        u32 *zp = (u32 *) local_74;
        zp[0]   = 0;
        zp[1]   = 0;
        zp[2]   = 0;
    }
    param_1[2] = 0;
    func_020eba8c(22);
    piVar4 = func_020eb984();
    func_020b220c(piVar4, ((Unk1 *) iVar2)->unk_58, local_80);
    iVar5 = func_020eb9b4(22, data_0214c484);
    iVar6 = func_020eb9b4(22, data_0214c498);
    iVar7 = func_020eb9b4(22, data_0214c4ac);
    iVar8 = func_020eb9b4(22, data_0214c4c8);
    iVar9 = func_020eb9b4(22, data_0214c4dc);
    func_020eff04(2, iVar5);
    func_020eff38(2, iVar6);
    func_020efd44(2, iVar7);
    func_020efce8(2, iVar9);
    func_020de7a0();

    k  = 0;
    tA = data_0214c440;
    tB = data_0214c448;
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
        func_020de340(0, iVar7, iVar6, *pbVar13, 0);
        func_020ddd2c(0, *pbVar13);
        uVar10 = *pbVar13;
        switch (uVar10) {
            case 0xf:
            case 0x10:
            case 0x11:
                if (local_74[n] != 0) {
                    func_020ddbc4(0, iVar8, uVar10, *pbVar12, (void *) (local_74[n] + 4));
                }
                break;
            case 0x12:
                func_020ddbc4(0, iVar8, uVar10, *pbVar12, (void *) (iVar2 + 0xc));
                break;
            case 0x13:
                func_0206cf98((void *) (iVar2 + 0x22), blk.a, 26);
                blk.b = 10;
                func_0206cf98((void *) (iVar2 + 0x3c), blk.c, 26);
                blk.d = 0;
                if (blk.c[0] == 0) {
                    blk.b = 0;
                }
                func_020ddbc4(0, iVar8, *pbVar13, *pbVar12, blk.a);
                break;
            case 0x14:
                r11v    = ((Unk3 *) data_0215b830)->unk_30;
                r2v     = func_020ba4c0(((Unk1 *) iVar2)->unk_08);
                puVar14 = func_020b7794(r11v, r2v + 0x2f45, 0);
                func_020ddbc4(0, iVar8, *pbVar13, *pbVar12, puVar14);
                break;
        }
        pbVar13++;
        pbVar12++;
    }

    func_020ec01c(2, 5, 10, local_80[0], local_80[1], local_80[2], 0, 0);
    {
        u8 *pb = data_0213106c;
        for (n = 0; n < 3; n++) {
            u16 *pq = (u16 *) local_74[n];
            if (pq != 0) {
                piVar4 = func_020eb984();
                func_020b20e0(piVar4, *pq, *((u8 *) pq + 2), loc30);
                func_020ec01c(2, *pb, n + 11, loc30[0], loc30[1], loc30[2], 0, 0);
            }
            pb++;
        }
    }
    func_020d8ba4(param_1 + 0x19, 2, 0x2b, 0x15, 2, ((Unk1 *) iVar2)->unk_5a, 1, 0);
    func_020d8ba4(param_1 + 0x23, 2, 0x2b, 0x18, 2, ((Unk1 *) iVar2)->unk_5b, 1, 0);
    func_020d8ba4(param_1 + 0x2d, 2, 0x1f, 0x1a, 5, ((Unk1 *) iVar2)->unk_08, 1, 0);
    uVar10 = 0;
    do {
        func_020ef63c(2, (u16) uVar10, 0);
        uVar10++;
    } while ((s32) uVar10 < 0x37);
    ((Unk4 *) data_0215b8b4)->unk_c838 = 4;
    ((Unk4 *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(22, data_0214c4f4, data_0214c50c, data_0214c524, data_0214c53c);
    param_1[0] = 0;
    param_1[1] = *(u32 *) &param_1[0];
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[8] = 0x3c000;
    func_0210fdf4(param_1);
    func_020e5a34();
    func_020e5af0();
    func_020e5890(0);
    param_1[0x18] = 0;
    param_1[7]    = 0;
}
