/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203df94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x10];
    u8 cnt[0x40];
    s16 val[5];
    u8 pad_5a[0x18];
    u8 state;
    u8 pad_73[0x1];
} Sub;

typedef struct {
    u8 pad_0[0x8b];
    u8 flag;
    u8 pad_8c[0x1a];
    s8 sel;
    s8 best;
    u8 pad_a8[0x43];
    u8 unk_eb;
    u8 pad_ec[0x8f8];
    Sub *sub;
    u8 pad_9e8[0x18];
    Sub *unk_a00;
} Obj;

typedef struct {
    s8 v[2];
} Lim;

void func_0203dc78(Obj *p, s32 which) {
    Lim lim = *(Lim *) data_02138324;
    Sub *s;
    s16 idx;
    s8 *sel;
    s32 best;
    s32 i;
    s16 max;
    s32 k2;

    k2 = which * 2;

    if (k2 + 1 != p->sub->state) {
        return;
    }
    p->flag = 1;
    idx     = which + 5;
    p->sub->cnt[idx]++;
    if (p->sub->cnt[idx] < lim.v[which]) {
        return;
    }
    p->flag       = 1;
    best          = 0;
    p->sub->state = k2 + 2;
    max           = 0;
    s             = p->sub;
    i             = 0;
    do {
        if (max <= s->val[(s16) i]) {
            max  = s->val[(s16) i];
            best = i;
        }
        i = (s8) (i + 1);
    } while (i < 5);
    p->best = best;
    sel     = &p->sel;
    *sel    = p->best;
    switch (p->sub->state) {
        case 0:
        case 1:
        case 2:
            if (p->best != 3 && p->best != 4) {
                *sel = 5;
                return;
            }
            p->sel = 7;
            return;
        case 3:
        case 4:
            if (p->best != 3 && p->best != 4) {
                *sel = 6;
                return;
            }
            p->sel = 8;
            break;
    }
}
