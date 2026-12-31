/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d7694 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02140fa0[];
extern u8 data_02140fb4[];
extern u8 data_02140fc8[];
extern u8 data_02140fe4[];
extern u8 data_02140ff8[];
extern u8 data_0212f448[];
extern u8 data_02141010[];
extern u8 data_02141028[];
extern u8 data_02141040[];
extern u8 data_02141058[];

typedef struct {
    u8 pad_0[0xb65c];
    s32 unk_b65c;
    s32 unk_b660;
} Unk4;

typedef struct {
    u8 pad_0[0x30];
    s32 unk_30;
} Unk3;

typedef struct {
    u8 pad_0[0x68];
    u16 unk_68;
} Unk2;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
    u8 pad_c[0x4c];
    s16 unk_58;
    u8 unk_5a;
    u8 unk_5b;
} Unk1;

typedef struct {
    u8 pad_0[0xacc];
    s16 unk_acc;
    u8 pad_ace[0x11da];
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

extern B6 data_02140f5c;
extern B6 data_02140f64;
extern u8 *data_021534c4;
extern u8 *data_02154940;

extern s32 func_0209003c(s32 a);
extern void *func_020eb1ac(void);
extern void func_020893ec(void *a, s32 b, void *c);
extern s32 func_020eb1dc(s32 a, void *b);
extern void func_020eb2b4(s32 a);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_0206c230(void *a, void *b, s32 c);
extern s32 func_02090ee0(s32 a);
extern void *func_0208e2e4(s32 a, s32 b, s32 c);
extern void func_020eb83c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_02089250(void *a, s32 b, s32 c, void *d);
extern void func_020d9754(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020d9c9c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020d7c0c(s32 *p);
extern void func_020e5994(void);
extern void func_020e5a50(void);
extern void func_020e57f0(s32 a);

void func_020d7694(s32 *param_1) {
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

    iVar2 = func_0209003c(((Obj *) param_1)->unk_acc);
    iVar3 = func_0209003c(((Obj *) param_1)->unk_acc);
    {
        u32 *zp = (u32 *) local_74;
        zp[0]   = 0;
        zp[1]   = 0;
        zp[2]   = 0;
    }
    param_1[2] = 0;
    func_020eb2b4(22);
    piVar4 = func_020eb1ac();
    func_020893ec(piVar4, ((Unk1 *) iVar2)->unk_58, local_80);
    iVar5 = func_020eb1dc(22, data_02140fa0);
    iVar6 = func_020eb1dc(22, data_02140fb4);
    iVar7 = func_020eb1dc(22, data_02140fc8);
    iVar8 = func_020eb1dc(22, data_02140fe4);
    iVar9 = func_020eb1dc(22, data_02140ff8);
    func_020ef69c(2, iVar5);
    func_020ef6c8(2, iVar6);
    func_020ef4f8(2, iVar7);
    func_020ef4a4(2, iVar9);
    func_020deef0();

    k  = 0;
    tA = data_02140f5c;
    tB = data_02140f64;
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
        func_020dea90(0, iVar7, iVar6, *pbVar13, 0);
        func_020de480(0, *pbVar13);
        uVar10 = *pbVar13;
        switch (uVar10) {
            case 0xf:
            case 0x10:
            case 0x11:
                if (local_74[n] != 0) {
                    func_020de324(0, iVar8, uVar10, *pbVar12, (void *) (local_74[n] + 4));
                }
                break;
            case 0x12:
                func_020de324(0, iVar8, uVar10, *pbVar12, (void *) (iVar2 + 0xc));
                break;
            case 0x13:
                func_0206c230((void *) (iVar2 + 0x22), blk.a, 26);
                blk.b = 10;
                func_0206c230((void *) (iVar2 + 0x3c), blk.c, 26);
                blk.d = 0;
                if (blk.c[0] == 0) {
                    blk.b = 0;
                }
                func_020de324(0, iVar8, *pbVar13, *pbVar12, blk.a);
                break;
            case 0x14:
                r11v    = ((Unk3 *) data_021534c4)->unk_30;
                r2v     = func_02090ee0(((Unk1 *) iVar2)->unk_08);
                puVar14 = func_0208e2e4(r11v, r2v + 0x2f45, 0);
                func_020de324(0, iVar8, *pbVar13, *pbVar12, puVar14);
                break;
        }
        pbVar13++;
        pbVar12++;
    }

    func_020eb83c(2, 5, 10, local_80[0], local_80[1], local_80[2], 0, 0);
    {
        u8 *pb = data_0212f448;
        for (n = 0; n < 3; n++) {
            u16 *pq = (u16 *) local_74[n];
            if (pq != 0) {
                piVar4 = func_020eb1ac();
                func_02089250(piVar4, *pq, *((u8 *) pq + 2), loc30);
                func_020eb83c(2, *pb, n + 11, loc30[0], loc30[1], loc30[2], 0, 0);
            }
            pb++;
        }
    }
    func_020d9754(param_1 + 0x18, 2, 0x2b, 0x15, 2, ((Unk1 *) iVar2)->unk_5a, 1, 0);
    func_020d9754(param_1 + 0x22, 2, 0x2b, 0x18, 2, ((Unk1 *) iVar2)->unk_5b, 1, 0);
    func_020d9754(param_1 + 0x2c, 2, 0x1f, 0x1a, 5, ((Unk1 *) iVar2)->unk_08, 1, 0);
    uVar10 = 0;
    do {
        func_020eee24(2, (u16) uVar10, 0);
        uVar10++;
    } while ((s32) uVar10 < 0x37);
    ((Unk4 *) data_02154940)->unk_b65c = 4;
    ((Unk4 *) data_02154940)->unk_b660 = 0;
    func_020d9c9c(22, data_02141010, data_02141028, data_02141040, data_02141058);
    param_1[0] = 0;
    param_1[1] = *(u32 *) &param_1[0];
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0x3c000;
    func_020d7c0c(param_1);
    func_020e5994();
    func_020e5a50();
    func_020e57f0(0);
    param_1[0x17] = 0;
}
