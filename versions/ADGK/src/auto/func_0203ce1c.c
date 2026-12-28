/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203d13c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_0213d738[];
extern u16 data_0213d8ac[];
extern u16 data_0213d6e4[];
extern u16 data_0213d820[];

typedef struct {
    u8 unk_00[0x10];
    u8 unk_10;
    u8 unk_11;
    u8 unk_12[0x6];
    s16 unk_18;
    s16 unk_1a;
    u16 unk_1c;
    u8 unk_1e[0x4];
    u16 unk_22;
    s16 unk_24;
    u8 unk_26[0x4c];
    u8 unk_72;
    u8 unk_73[0x15];
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    s8 unk_8e;
    u8 unk_8f[0x959];
    u8 *unk_9e8;
} Obj;

extern u8 data_0215ca3c[];
extern u16 data_0213d744[];
extern u16 data_0213d834[];

typedef struct {
    s16 w[5];
} T5;

void func_0203ce1c(u8 *p) {
    u8 *e;
    s32 idx;
    T5 st;
    u8 **gp;

    if (((Obj *) p)->unk_8d >= 5) {
        p[210]               = 1;
        e                    = ((Obj *) p)->unk_9e8;
        ((Unk1 *) e)->unk_1c = 0;
        gp                   = (u8 **) data_0215ca3c;
        if (*(u16 *) (*gp) == 0x11) {
            e = ((Obj *) p)->unk_9e8;
            if (((Unk1 *) e)->unk_72 == 4) {
                p[210]               = 1;
                e                    = ((Obj *) p)->unk_9e8;
                ((Unk1 *) e)->unk_22 = 0;
            }
        }
    }
    e = ((Obj *) p)->unk_9e8;
    if ((s32) (s16) ((Unk1 *) e)->unk_1c > (s32) data_0213d744[(((Unk1 *) e)->unk_11 - 1)]) {
        p[0x8b] = 5;
        return;
    }
    if ((s32) ((Unk1 *) e)->unk_18 < (s32) data_0213d738[(((Unk1 *) e)->unk_10 - 1)]) {
        p[0x8b] = 4;
        return;
    }
    idx = (s32) ((Obj *) p)->unk_8d;
    if ((s32) ((Unk1 *) e)->unk_24 > (s32) data_0213d834[idx]) {
        p[0x8b] = 3;
        return;
    }
    if ((s32) (s16) ((Unk1 *) e)->unk_22 > (s32) data_0213d8ac[idx]) {
        goto two;
    }
    st = *(T5 *) data_0213d6e4;
    if (((Unk1 *) e)->unk_88 < st.w[((Obj *) p)->unk_8e]) {
        goto lt;
    }
two:
    p[0x8b] = 2;
    return;
lt:
    if ((s32) ((Unk1 *) e)->unk_1a > (s32) data_0213d820[idx]) {
        p[0x8b] = 1;
        return;
    }
    p[0x8b] = 0;
}
