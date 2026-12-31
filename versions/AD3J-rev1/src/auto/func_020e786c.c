/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d5f04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146ee4[];
extern u8 data_02146ef8[];
extern u8 data_02146f0c[];
extern u8 data_02146f28[];
extern u8 data_02146f3c[];
extern u8 data_0212fedc[];
extern u8 data_02146f54[];
extern u8 data_02146f6c[];
extern u8 data_02146f84[];
extern u8 data_02146f9c[];

typedef struct {
    u8 pad_0[0xb4a8];
    s32 unk_b4a8;
    s32 unk_b4ac;
    u8 pad_b4b0[0x1390];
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
    u8 pad_0[0x918];
    s16 unk_918;
    u8 pad_91a[0x1390];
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

extern B6 data_02146ea0;
extern B6 data_02146ea8;
extern u8 *data_02154c3c;
extern u8 *data_02153740;

extern s32 func_020c8230(s32 a);
extern void *func_020b4ff4(void);
extern void func_020c16e8(void *a, s32 b, void *c);
extern s32 func_020b5024(s32 a, void *b);
extern void func_020b50fc(s32 a);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8458(s32 a, s32 b);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_0206dfd4(void *a, void *b, s32 c);
extern s32 func_020c90d4(s32 a);
extern void *func_020c6530(s32 a, s32 b, s32 c);
extern void func_020b5508(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020c154c(void *a, s32 b, s32 c, void *d);
extern void func_020a36f8(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020a3c40(s32 a, void *b, void *c, void *d, void *e);
extern void func_020e7dd0(s32 *p);
extern void func_020af8cc(void);
extern void func_020af988(void);
extern void func_020af728(s32 a);

void func_020e786c(s32 *param_1) {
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

    iVar2 = func_020c8230(((Obj *) param_1)->unk_918);
    iVar3 = func_020c8230(((Obj *) param_1)->unk_918);
    {
        u32 *zp = (u32 *) local_74;
        zp[0]   = 0;
        zp[1]   = 0;
        zp[2]   = 0;
    }
    param_1[2] = 0;
    func_020b50fc(22);
    piVar4 = func_020b4ff4();
    func_020c16e8(piVar4, ((Unk1 *) iVar2)->unk_58, local_80);
    iVar5 = func_020b5024(22, data_02146ee4);
    iVar6 = func_020b5024(22, data_02146ef8);
    iVar7 = func_020b5024(22, data_02146f0c);
    iVar8 = func_020b5024(22, data_02146f28);
    iVar9 = func_020b5024(22, data_02146f3c);
    func_020b93d4(2, iVar5);
    func_020b9408(2, iVar6);
    func_020b9218(2, iVar7);
    func_020b91bc(2, iVar9);
    func_020a8ec4();

    k  = 0;
    tA = data_02146ea0;
    tB = data_02146ea8;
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
        func_020a8a64(0, iVar7, iVar6, *pbVar13, 0);
        func_020a8458(0, *pbVar13);
        uVar10 = *pbVar13;
        switch (uVar10) {
            case 0xf:
            case 0x10:
            case 0x11:
                if (local_74[n] != 0) {
                    func_020a82fc(0, iVar8, uVar10, *pbVar12, (void *) (local_74[n] + 4));
                }
                break;
            case 0x12:
                func_020a82fc(0, iVar8, uVar10, *pbVar12, (void *) (iVar2 + 0xc));
                break;
            case 0x13:
                func_0206dfd4((void *) (iVar2 + 0x22), blk.a, 26);
                blk.b = 10;
                func_0206dfd4((void *) (iVar2 + 0x3c), blk.c, 26);
                blk.d = 0;
                if (blk.c[0] == 0) {
                    blk.b = 0;
                }
                func_020a82fc(0, iVar8, *pbVar13, *pbVar12, blk.a);
                break;
            case 0x14:
                r11v    = ((Unk3 *) data_02154c3c)->unk_30;
                r2v     = func_020c90d4(((Unk1 *) iVar2)->unk_08);
                puVar14 = func_020c6530(r11v, r2v + 0x2f45, 0);
                func_020a82fc(0, iVar8, *pbVar13, *pbVar12, puVar14);
                break;
        }
        pbVar13++;
        pbVar12++;
    }

    func_020b5508(2, 5, 10, local_80[0], local_80[1], local_80[2], 0, 0);
    {
        u8 *pb = data_0212fedc;
        for (n = 0; n < 3; n++) {
            u16 *pq = (u16 *) local_74[n];
            if (pq != 0) {
                piVar4 = func_020b4ff4();
                func_020c154c(piVar4, *pq, *((u8 *) pq + 2), loc30);
                func_020b5508(2, *pb, n + 11, loc30[0], loc30[1], loc30[2], 0, 0);
            }
            pb++;
        }
    }
    func_020a36f8(param_1 + 0x7, 2, 0x2b, 0x15, 2, ((Unk1 *) iVar2)->unk_5a, 1, 0);
    func_020a36f8(param_1 + 0x11, 2, 0x2b, 0x18, 2, ((Unk1 *) iVar2)->unk_5b, 1, 0);
    func_020a36f8(param_1 + 0x1b, 2, 0x1f, 0x1a, 5, ((Unk1 *) iVar2)->unk_08, 1, 0);
    uVar10 = 0;
    do {
        func_020b8b0c(2, (u16) uVar10, 0);
        uVar10++;
    } while ((s32) uVar10 < 0x37);
    ((Unk4 *) data_02153740)->unk_b4a8 = 4;
    ((Unk4 *) data_02153740)->unk_b4ac = 0;
    func_020a3c40(22, data_02146f54, data_02146f6c, data_02146f84, data_02146f9c);
    param_1[0] = 0;
    param_1[1] = *(u32 *) &param_1[0];
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    func_020e7dd0(param_1);
    func_020af8cc();
    func_020af988();
    func_020af728(0);
}
