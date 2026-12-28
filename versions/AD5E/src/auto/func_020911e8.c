/* compiler: 1.2/base */
/* func_020a2c9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_0213ced8;
extern s16 data_0213cedc;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
    u8 unk_26[0x5a];
    s16 unk_80;
    u8 unk_82[0x2];
    u32 unk_84;
    u16 unk_88;
    u16 unk_8a;
} Obj;

typedef struct {
    u16 val;
    s16 next;
} Ent;

extern int func_01ffdb08(int a);
extern void func_02027530(int a);
extern void func_0202706c(int a, int b);
extern void func_020274e8(int a, int b);

void func_020911e8(int param_1) {
    Obj *pp = (Obj *) ((u8 *) param_1);
    u32 r4;
    u32 cnt;
    u32 val;
    Ent *tab;
    int s80;
    int iVar3;
    int iVar5;

    s80 = pp->unk_80;
    if (s80 == -1) {
        return;
    }
    r4  = pp->unk_88;
    cnt = pp->unk_8a;
    tab = *(Ent **) &data_021544f8;
    if (r4 < cnt) {
        val = tab[r4].val;
        if (val != 0xffff) {
            goto mid;
        }
    }
    if (s80 != -1) {
        pp->unk_80 = -1;
        pp->unk_84 = 0;
        pp->unk_88 = 0;
        pp->unk_8a = 16;
    }
    return;
mid:
    if (pp->unk_84 != val) {
        goto inc;
    }
    if (tab[r4].next != -1) {
        goto call;
    }
    if (s80 != -1) {
        pp->unk_80 = -1;
        pp->unk_84 = 0;
        pp->unk_88 = 0;
        pp->unk_8a = 16;
    }
    return;
call:
    iVar3 = func_01ffdb08(pp->unk_24);
    iVar5 = tab[pp->unk_88].next;
    func_02027530(iVar3);
    if (iVar5 > 74) {
        iVar5 = 74;
    } else if (iVar5 < 61) {
        iVar5 = 61;
    }
    iVar5 = data_0213ced8 * (iVar5 - data_0213cedc);
    func_0202706c(iVar3, 34);
    func_020274e8(iVar3, iVar5);
    pp->unk_88 = pp->unk_88 + 1;
    pp->unk_84 = 0;
    return;
inc:
    pp->unk_84 = pp->unk_84 + 1;
}
