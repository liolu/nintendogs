/* compiler: 1.2/base */
/* func_020f41bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    u8 *unk_14;
} Obj;

typedef struct {
    s32 w[4];
} Slot;
typedef struct {
    s32 w[6];
} Ent;
typedef s32 s32;

extern s32 func_02093b94(u8 *p, Ent *e);
extern s32 func_02092ef8(u8 *p, Ent *e);
extern s32 _u32_div_f(s32 a, s32 b);

u8 *func_02094890(u8 *param_1, u8 *param_2) {
    s32 k;
    s32 pos;
    s32 cnt;
    Ent *arr;
    Slot *tab;
    Slot *pk;
    Ent *e;
    s32 i;
    u32 ui;
    s32 zero;
    s32 scale;
    s32 d;
    s32 nz;
    s32 v;
    u32 uv;

    arr   = (Ent *) (param_2 + 148);
    tab   = (Slot *) (param_2 + 8);
    cnt   = 0;
    scale = 0;
    for (i = 0; i < 8; i++) {
        tab[i].w[0] = -1;
        tab[i].w[1] = 0;
        tab[i].w[2] = 0;
        tab[i].w[3] = 0;
    }
    tab[8].w[0] = 0;
    tab[8].w[1] = -1;

    ui = 0;
    if (ui < *(u32 *) param_2) {
        zero = 0;
        e    = arr;
        do {
            if (e->w[0] != 0) {
                if (e->w[1] != 0) {
                    d       = func_02093b94(param_1, e);
                    e->w[3] = d;
                    e->w[4] = zero;
                    if (d >= 2048) {
                        pos = zero;
                        if (cnt > 0) {
                            do {
                                if (tab[pos].w[1] < d) {
                                    k = cnt;
                                    if (k > pos) {
                                        do {
                                            if (k < 8) {
                                                pk  = (Slot *) ((u32) tab + (u32) k * 16);
                                                *pk = *(pk - 1);
                                            }
                                            k--;
                                        } while (k > pos);
                                    }
                                    break;
                                }
                                pos++;
                            } while (pos < cnt);
                        }
                        tab[pos].w[0] = ui;
                        tab[pos].w[1] = d;
                        if (cnt < 7) {
                            cnt++;
                        }
                    }
                }
            }
            ui++;
            e++;
        } while (ui < *(u32 *) param_2);
    }

    tab[8].w[0] = cnt;
    uv          = *(u16 *) (((Obj *) param_1)->unk_14);
    if (uv > 8000) {
        scale = scale + (((s32) (uv - 8000) / 500) << 10);
        if (scale > 10240) {
            scale = 10240;
        }
    }

    for (i = 0; i < cnt; i++) {
        v = func_02092ef8(param_1, &arr[tab[i].w[0]]);
        v += scale;
        if (v >= 17408) {
            tab[i].w[2]           = v;
            arr[tab[i].w[0]].w[4] = v;
        }
    }

    nz = 0;
    for (i = 0; i < tab[8].w[0]; i++) {
        if (tab[i].w[2] != 0) {
            d = tab[i].w[1];
            nz++;
            tab[i].w[3] = tab[i].w[2] + ((d + (s32) ((u32) (d >> 2) >> 29)) >> 3);
        }
    }

    {
        Slot tmp;
        for (i = 0; i < tab[8].w[0] - 1; i++) {
            k = i;
            if (k < tab[8].w[0]) {
                do {
                    if (tab[i].w[3] < tab[k].w[3]) {
                        tmp    = tab[i];
                        tab[i] = tab[k];
                        tab[k] = tmp;
                    }
                    k++;
                } while (k < tab[8].w[0]);
            }
        }
    }

    tab[8].w[0] = nz;
    if (nz == 0) {
        goto else_arm;
    }
    if (tab[0].w[3] >= ((Unk1 *) param_2)->unk_04 + 0x4800) {
        goto then_arm;
    }
else_arm:
    tab[8].w[0] = 0;
    tab[8].w[1] = -1;
    goto end;
then_arm:
    if (nz > 1 && tab[0].w[3] - tab[1].w[3] < 1536) {
        s32 gv;
        s32 x;
        s32 y;
        gv = data_0213d16c;
        x  = _u32_div_f(tab[0].w[0], gv);
        y  = _u32_div_f(tab[1].w[0], gv);
        if (x != y) {
            tab[8].w[0] = 0;
            tab[8].w[1] = -5;
        }
    }
end:
    return param_2 + 8;
}
