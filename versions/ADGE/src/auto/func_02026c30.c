/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_02026c40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x488];
    s32 unk_488;
    u8 unk_48c[0x55c];
    u8 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Obj;

extern u32 data_0215a048;
extern BOOL func_020a72bc(u8 *a, u8 *b);

typedef struct {
    s32 w[3];
} T3;

BOOL func_02026c30(Unk1 *param_1, Obj *param_2) {
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 l1, l2, l3;
    s32 w0, w2;
    BOOL bVar4;
    u8 *h;
    s32 v488;

    if (param_2->unk_96 == 0xe) {
        return FALSE;
    }
    iVar6 = 0x708;
    if (param_2->unk_96 == -1 && param_2->unk_90 == 1) {
        T3 c;
        T3 *src = (T3 *) ((u8 *) param_2 + 0xbc);
        iVar7   = *(vu32 *) (*(u8 **) &data_0215a048 + 0xc);
        c       = *src;
        w2      = c.w[2];
        w0      = c.w[0];
        l1      = ((s32) ((((s64) w0) * ((s64) w0) + 0x800) >> 12));
        l2      = ((s32) ((((s64) w2) * ((s64) w2) + 0x800) >> 12));
        iVar5   = iVar7 - 0x3000;
        l3      = ((s32) ((((s64) iVar5) * ((s64) iVar5) + 0x800) >> 12));
        if (l1 + l2 > l3) {
            iVar6 = iVar6 >> 3;
        }
        bVar4 = func_020a72bc((u8 *) param_1, (u8 *) param_2);
        if (!bVar4) {
            iVar6 = iVar6 >> 2;
        }
    }
    h    = param_1->unk_9e8;
    v488 = param_1->unk_488;
    return v488 > (s32) ((u32) iVar6 * (u32) h[0x12]);
}
