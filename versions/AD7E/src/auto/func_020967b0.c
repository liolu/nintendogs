/* compiler: 1.2/base */
/* func_020acc38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x6];
    s32 unk_28;
    u8 unk_2c[0x4];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    u32 unk_bc;
    u8 unk_c0[0x4];
    u32 unk_c4;
    u8 unk_c8[0xa4];
    u32 unk_16c;
    u8 unk_170[0xa4];
    s32 unk_214;
} Obj;

typedef struct {
    u32 w[12];
} T12;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} L3;

extern s32 func_01ffdb08(s32 a);
extern s32 func_02034ec8(s32 a);
extern s32 func_0209d2e4(s32 a, u8 *b, s32 c, s32 *d);
extern u32 func_020969c0(u32 a, u32 b);
extern void func_02096af4(u8 *a, s32 *b);
extern s32 func_020969dc(u8 *a, s32 *b);
extern void func_02096ae0(u8 *a, s32 *b);
extern u32 func_0206805c(u32 a, u32 b);
extern void func_020b62cc(s32 a, u32 b);

void func_020967b0(Obj *param_1) {
    Unk1 *iVar11 = (Unk1 *) (param_1->unk_214);
    s32 iVar10;
    s32 bVar1 = 0;
    s32 local_3c[6];
    s32 iVar3;
    s32 bVar2;
    u32 uVar4;
    s32 *piVar6;
    Unk2 *iVar12;
    u32 v_c4;
    u32 v_bc;
    s32 iVar13;

    {
        L3 *q = (L3 *) local_3c;
        q->a  = 0;
        q->b  = bVar1;
        q->c  = bVar1;
    }
    iVar10 = 0;
    do {
        iVar3 = func_01ffdb08(iVar10);
        if (iVar3 != 0 && (bVar2 = func_02034ec8(iVar3), bVar2 == 0)) {
            iVar3 = func_0209d2e4(iVar3, (u8 *) param_1 + 0xbc, *(s32 *) ((s32) iVar11 + iVar10 * 4u + 0x14), local_3c);
            if (iVar3 != 0) {
                param_1->unk_16c = param_1->unk_16c | (1 << (iVar10 + 3));
                bVar1            = 1;
            }
            uVar4 = func_020969c0(iVar11->unk_10, 0x1000);
            {
                s32 *pa = (s32 *) (s32) iVar11 + iVar10;
                pa[5]   = pa[5] + 0x52;
                if (pa[5] > (s32) uVar4) {
                    pa[5] = uVar4;
                }
            }
        }
        iVar10 = (s16) (iVar10 + 1);
    } while (iVar10 < 3);
    if (bVar1 != 0) {
        local_3c[1] = 0;
        func_02096af4((u8 *) param_1, local_3c);
    }
    {
        s32 *p2 = &local_3c[3];
        p2[0]   = 0;
        p2[1]   = 0;
        p2[2]   = 0;
        iVar3   = func_020969dc((u8 *) param_1 + 0xbc, p2);
    }
    if (iVar3 != 0) {
        func_02096ae0((u8 *) param_1, &local_3c[3]);
    }
    piVar6 = (s32 *) param_1->unk_214;
    iVar12 = (Unk2 *) (piVar6[0]);
    uVar4  = func_0206805c(piVar6[2], piVar6[1]);
    iVar13 = (s32) ((((s64) (s32) uVar4 * 0xb33) + 0x800) >> 12) + 0x4cd;
    if (iVar13 <= 0x4cd) {
        iVar12->unk_20 = iVar12->unk_20 | 1;
    } else {
        iVar12->unk_20 = iVar12->unk_20 & ~1;
    }
    v_c4                           = param_1->unk_c4;
    v_bc                           = param_1->unk_bc;
    iVar12->unk_30                 = v_bc;
    iVar12->unk_34                 = 0xfffffe66;
    iVar12->unk_38                 = v_c4;
    iVar12->unk_28                 = iVar13;
    *(T12 *) ((u32) iVar12 + 0x3c) = *(T12 *) ((u8 *) param_1 + 0xc8);
    if ((u32) iVar12 == 0) {
        return;
    }
    func_020b62cc((u32) iVar12, (u16) (data_027c0bc0[0] | (data_027c0bc0[1] << 5) | (data_027c0bc0[2] << 10)));
}
