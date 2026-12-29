/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02164aec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov005_02160708[][8];

typedef struct {
    s16 a;
    s16 b;
} Rec;

typedef struct {
    u8 count;
    u8 xa[20][2];
    u8 unk_29;
    u16 ya[20];
    u8 z[20];
    s8 w[20][2];
    s8 uu[20][2];
    Rec r[20];
    u8 t[20];
    u8 vv[20][2];
    u8 s[20];
} State;

typedef struct {
    u8 unk_00[0x20];
    s32 id[2];
    s32 f28;
    s32 f2c;
    s32 type;
    s32 f34;
    s32 f38;
} Obj;

typedef struct {
    u8 unk_00[4];
    u16 f4;
    u8 unk_06[2];
    s32 f8;
    s32 fc;
    s32 f10;
    u8 unk_14[0x10];
    s32 f24;
} Obj2;

typedef struct {
    u8 unk_00[0x26];
    s16 n;
} Info;

typedef struct {
    u8 unk_00[0x20];
    Info *info;
} Sys;

typedef struct {
    u8 unk_00[0xc];
    s32 scale;
} Scr;

extern Sys *data_0214a66c;
extern State *data_ov005_02160c04;
extern Scr *data_021554ac;

extern void *func_02015d64(s32 a, s16 b);
extern u8 func_ov005_0215f444(s32 a);

void func_ov005_0215f548(void) {
    s32 n;
    s32 i;
    s32 j;
    s32 k;
    Obj *obj;
    s32 type;
    Obj2 *o2;
    s32 v;
    s32 sel;
    s32 added;
    s32 idx;

    n                          = data_0214a66c->info->n;
    data_ov005_02160c04->count = 0;
    for (i = 0; i < 20; i++) {
        data_ov005_02160c04->xa[i][0] = 0;
        data_ov005_02160c04->xa[i][1] = 0;
        data_ov005_02160c04->ya[i]    = 0;
        data_ov005_02160c04->w[i][0]  = -1;
        data_ov005_02160c04->w[i][1]  = -1;
    }
    for (j = 0; j < n; j++) {
        obj = func_02015d64(9, j);
        for (k = 0; k < 2; k++) {
            added = 0;
            idx   = 0;
            if (k == 1) {
                idx = 1;
            }
            v = obj->id[idx];
            if (v >= 0) {
                type                                                   = obj->type;
                o2                                                     = func_02015d64(type, obj->f2c);
                sel                                                    = -1;
                data_ov005_02160c04->w[data_ov005_02160c04->count][k]  = v;
                data_ov005_02160c04->vv[data_ov005_02160c04->count][k] = func_ov005_0215f444(v);
                if (k == 0) {
                    data_ov005_02160c04->uu[data_ov005_02160c04->count][k] = obj->f34;
                } else {
                    data_ov005_02160c04->uu[data_ov005_02160c04->count][k] = obj->f38;
                }
                if (type == 3 && o2->f24 == 1) {
                    data_ov005_02160c04->uu[data_ov005_02160c04->count][k] =
                        1 - data_ov005_02160c04->uu[data_ov005_02160c04->count][k];
                }
                data_ov005_02160c04->r[data_ov005_02160c04->count].a = o2->f8 * 132 / data_021554ac->scale + 128;
                data_ov005_02160c04->r[data_ov005_02160c04->count].b = o2->f10 * 100 / data_021554ac->scale + 96;
                switch (type) {
                    case 0:
                        break;
                    case 1:
                        sel = 0;
                        break;
                    case 2:
                        sel = 1;
                        break;
                    case 3:
                        sel = 2;
                        break;
                    case 4:
                        sel = 3;
                        break;
                    case 5:
                        sel = 4;
                        break;
                }
                data_ov005_02160c04->s[data_ov005_02160c04->count] = (u32) (u16) (o2->f4 + 0xfa5) >> 13;
                data_ov005_02160c04->t[data_ov005_02160c04->count] =
                    data_ov005_02160708[sel][data_ov005_02160c04->s[data_ov005_02160c04->count]];
                added                                              = 1;
                data_ov005_02160c04->z[data_ov005_02160c04->count] = sel;
            }
            if (added) {
                data_ov005_02160c04->count++;
            }
        }
    }
}
