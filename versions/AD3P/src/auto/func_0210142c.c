/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_021013e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u16 unk_0e;
    u32 unk_10;
} Obj;

typedef struct {
    u32 unk_00;
    u32 base;
    u16 uVar2;
    u16 uVar6;
    u8 pad1[0x10];
    u16 sVar3;
    u16 uVar1;
    u32 flag;
    u16 hx;
} Q;

extern void func_02086a70(u32 *p, u32 a, u32 b, u32 c, u32 d, u32 e);

void func_0210142c(u32 unused, Obj *o) {
    Q *q;
    u32 rows;
    u32 zero;
    s32 row;
    s32 i;
    u32 uVar9;
    u32 base;
    s32 col;
    u32 uVar6;
    u32 sVar3;
    u32 hi;
    u32 uVar2;
    u32 uVar1;
    u32 uVar5;
    s32 iVar8;

    q     = (Q *) ((u8 *) o + 0x18);
    uVar1 = q->uVar1;
    hi    = (uVar1 << 28) >> 16;
    uVar5 = o->unk_0e;
    uVar9 = o->unk_0c;
    uVar2 = q->uVar2;
    uVar6 = q->uVar6;
    base  = q->base;
    sVar3 = q->sVar3;
    rows  = uVar5;
    row   = 0;
    if ((s32) uVar5 > 0) {
        col  = row;
        zero = row;
        do {
            i = zero;
            if ((s32) uVar9 > 0) {
                do {
                    *(u16 *) (base + (uVar2 + i + (uVar6 * 32)) * 2) = (u16) (hi | ((i + col + sVar3) & 0x3ff));
                    i++;
                } while (i < (s32) uVar9);
            }
            row++;
            col += uVar9;
            uVar6++;
        } while (row < (s32) rows);
    }
    iVar8 = ((s32) data_0215bcac) + 0x2948;
    if (iVar8 != 0) {
        iVar8 = iVar8 + ((s32) (q->hx << 5) / 2) * 2;
    }
    o->unk_10 = iVar8;
    func_02086a70((u32 *) &q->pad1[0], o->unk_10, (uVar9 << 19) >> 16, (rows << 19) >> 16, 0, 0);
    q->flag = 1;
}
