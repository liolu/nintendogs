/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov004_0216427c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_ov004_021629b8[];

typedef struct Sub Sub;
struct Sub {
    u8 unk_00[0x24];
    u32 e24[3];
    s32 v30[3];
    u32 w3c[9];
};

typedef struct Dog Dog;
struct Dog {
    u8 unk_00[0x24];
    s16 t24;
    u8 unk_26[6];
    s16 t2c;
    u8 unk_2e[2];
    s16 a30[6];
    s16 c3c[6];
    s16 b48[6];
    u8 unk_54[12];
    u32 d60[6];
    s16 t78;
    u8 unk_7a[10];
    Sub *sub;
    s32 f88;
    s16 t8c;
};

typedef struct Obj Obj;
struct Obj {
    u8 unk_00[0x6c];
    s16 x6c;
    s16 x6e;
};

typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    u8 unk_00[0x1c];
    u8 *p;
} Hold;
typedef struct {
    u8 unk_00[0x4c];
    u32 m[9];
} Tab;

extern Dog *data_ov004_02162aa4;
extern Hold *data_021554c8;
extern Tab data_021520d0;

extern s32 func_01ffda04(s32);
extern s32 func_02098cb0(s32, s32);
extern void func_ov004_0215b920(s32, u32, s32);
extern void func_ov004_0215dd9c(void);
extern void func_02031880(s32, s32, s32);
extern void func_ov004_0215c0b0(s32);
extern void func_0200cd14(void);
extern s32 func_ov004_02159068(s32);
extern void func_ov004_0215c040(s32);
extern void func_0200dfd8(s32);
extern void func_01ff832c(s32, s32 *, s32 *, s32 *);
extern Obj *func_0206baec(void);

void func_ov004_0215ef80(void) {
    s16 i;
    s32 bVar2;
    s32 iVar3;
    s32 iVar6;
    s32 sum;
    u32 uVar5;
    u32 uVar13;
    u32 uVar12;
    u32 uVar11;
    u32 uVar10;
    u32 uVar8;
    u32 uVar7;
    Obj *oQ;
    Obj *oR;
    u32 *pW;
    Sub *pS;
    Vec pos;
    Vec z;

    iVar3 = func_01ffda04(data_ov004_02162aa4->t24);
    if (iVar3 == 0) {
        return;
    }
    bVar2 = 0;
    i     = 0;
    do {
        iVar6 = func_02098cb0(((s32) data_ov004_02162aa4->a30[i] + (s32) data_ov004_02162aa4->b48[i]) << 12,
                              ((s32) data_ov004_021629b8[i] * 100) << 12);
        func_ov004_0215b920(i, data_ov004_02162aa4->d60[i], iVar6);
        if (data_ov004_02162aa4->d60[i] != 0) {
            bVar2 = 1;
        }
        i++;
    } while (i < 6);
    func_ov004_0215dd9c();
    data_ov004_02162aa4->t2c = 0;
    {
        s16 q = 0;
        do {
            data_ov004_02162aa4->t2c += data_ov004_02162aa4->a30[q];
            data_ov004_02162aa4->t2c += data_ov004_02162aa4->b48[q];
            q++;
        } while (q < 6);
    }
    func_02031880(iVar3, 7, data_ov004_02162aa4->t2c);
    {
        s16 j   = 0;
        Dog *pP = data_ov004_02162aa4;
        do {
            if (pP->a30[j] < pP->c3c[j]) {
                break;
            }
            j++;
        } while (j < 6);
        if (pP->f88 != 0 && pP->t8c > 0) {
            pP->t8c = pP->t8c - 1;
        }
    }
    if (data_ov004_02162aa4->t2c < 0x2329 || bVar2) {
        goto CALL0;
    }
    func_ov004_0215c0b0(1);
    if (data_ov004_02162aa4->f88 == 0) {
        data_ov004_02162aa4->f88 = 1;
        {
            Dog *pd = data_ov004_02162aa4;
            pd->t8c = 0xb4;
        }
        func_0200cd14();
    }
    goto DONE1;
CALL0:
    func_ov004_0215c0b0(0);
DONE1:
    sum = 0;
    {
        s16 k = 0;
        do {
            sum += data_ov004_02162aa4->d60[k];
            k++;
        } while (k < 6);
    }
    if (func_ov004_02159068(iVar3)) {
        data_ov004_02162aa4->t78 = data_ov004_02162aa4->t78 + 1;
    } else {
        data_ov004_02162aa4->t78 = 0;
    }
    if (data_ov004_02162aa4->t78 <= 0x13) {
        goto T0;
    }
    if (data_ov004_02162aa4->t78 >= 0x45) {
        goto T0;
    }
    if (sum >= 0x1000) {
        goto T0;
    }
    func_ov004_0215c040(1);
    func_0200dfd8(1);
    goto AFTER;
T0:
    func_ov004_0215c040(0);
AFTER:
    pos    = *(Vec *) (data_021554c8->p + 0x30);
    z.x    = data_021520d0.m[2];
    z.y    = data_021520d0.m[5];
    z.z    = data_021520d0.m[8];
    uVar11 = data_021520d0.m[6];
    uVar12 = data_021520d0.m[3];
    uVar13 = data_021520d0.m[0];
    uVar7  = data_021520d0.m[7];
    uVar8  = data_021520d0.m[4];
    uVar10 = data_021520d0.m[1];
    func_01ff832c(-0x2000, &z.x, &pos.x, data_ov004_02162aa4->sub->v30);
    pS         = data_ov004_02162aa4->sub;
    pS->w3c[0] = uVar13;
    pW         = pS->w3c;
    pW[1]      = uVar12;
    pW[2]      = uVar11;
    pW[3]      = uVar10;
    pW[4]      = uVar8;
    pW[5]      = uVar7;
    pW[6]      = z.x;
    pW[7]      = z.y;
    pW[8]      = z.z;
    oQ         = func_0206baec();
    oR         = func_0206baec();
    uVar5      = (u32) ((s32) (((s64) (func_02098cb0(oQ->x6c, oR->x6e)) * (0xd72) + 0x800) >> 12));
    pS         = data_ov004_02162aa4->sub;
    pS->e24[0] = uVar5;
    pW         = pS->e24;
    pW[1]      = uVar5;
    pW[2]      = uVar5;
}
