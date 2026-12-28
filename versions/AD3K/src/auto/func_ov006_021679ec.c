/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_02164aec_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov006_02168bbc[][8];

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

extern Sys *data_02151e7c;
extern State *data_ov006_021690c4;
extern Scr *data_0215ca38;

extern void *func_02007568(s32 a, s16 b);
extern u8 func_ov006_021678e8(s32 a);

void func_ov006_021679ec(void) {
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

    n                          = data_02151e7c->info->n;
    data_ov006_021690c4->count = 0;
    for (i = 0; i < 20; i++) {
        data_ov006_021690c4->xa[i][0] = 0;
        data_ov006_021690c4->xa[i][1] = 0;
        data_ov006_021690c4->ya[i]    = 0;
        data_ov006_021690c4->w[i][0]  = -1;
        data_ov006_021690c4->w[i][1]  = -1;
    }
    for (j = 0; j < n; j++) {
        obj = func_02007568(9, j);
        for (k = 0; k < 2; k++) {
            added = 0;
            idx   = 0;
            if (k == 1) {
                idx = 1;
            }
            v = obj->id[idx];
            if (v >= 0) {
                type                                                   = obj->type;
                o2                                                     = func_02007568(type, obj->f2c);
                sel                                                    = -1;
                data_ov006_021690c4->w[data_ov006_021690c4->count][k]  = v;
                data_ov006_021690c4->vv[data_ov006_021690c4->count][k] = func_ov006_021678e8(v);
                if (k == 0) {
                    data_ov006_021690c4->uu[data_ov006_021690c4->count][k] = obj->f34;
                } else {
                    data_ov006_021690c4->uu[data_ov006_021690c4->count][k] = obj->f38;
                }
                if (type == 3 && o2->f24 == 1) {
                    data_ov006_021690c4->uu[data_ov006_021690c4->count][k] =
                        1 - data_ov006_021690c4->uu[data_ov006_021690c4->count][k];
                }
                data_ov006_021690c4->r[data_ov006_021690c4->count].a = o2->f8 * 132 / data_0215ca38->scale + 128;
                data_ov006_021690c4->r[data_ov006_021690c4->count].b = o2->f10 * 100 / data_0215ca38->scale + 96;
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
                data_ov006_021690c4->s[data_ov006_021690c4->count] = (u32) (u16) (o2->f4 + 0xfa5) >> 13;
                data_ov006_021690c4->t[data_ov006_021690c4->count] =
                    data_ov006_02168bbc[sel][data_ov006_021690c4->s[data_ov006_021690c4->count]];
                added                                              = 1;
                data_ov006_021690c4->z[data_ov006_021690c4->count] = sel;
            }
            if (added) {
                data_ov006_021690c4->count++;
            }
        }
    }
}
