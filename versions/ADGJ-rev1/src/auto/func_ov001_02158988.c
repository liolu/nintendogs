/* compiler: 1.2/base */
/* func_ov001_02158988 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[6];
} T6;

typedef struct {
    s32 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u8 pad_e[0x2];
} Ent;

typedef struct {
    s16 mode;
    s16 unk_02;
    s16 unk_04;
    u8 pad_6[0x2];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    u8 big[0xc000];
    Ent ents[16];
    s32 x134;
    s32 x138;
    s32 x13c;
    s32 x140;
    s32 x144[2];
    s32 x14c[2];
    s32 x154[2];
    s32 res[4];
    s32 objs[14];
    s32 objs2[14];
    s32 x1dc;
    s32 heap;
} Work;

extern Work *data_ov001_02159d60;
extern u8 data_ov001_02159a64[];
extern u8 data_ov001_02159a78[][14];
extern u8 data_ov001_02159acc[][14];
extern T6 data_ov001_02159b88;
extern u8 data_ov001_02159ba0[];
extern u8 data_ov001_02159bc0[];
extern u8 data_ov001_02159be0[];
extern u8 data_ov001_02159c08[];
extern u8 data_ov001_02159c28[];
extern u8 data_ov001_02159c4c[];
extern u8 data_ov001_02159c70[];
extern u8 data_ov001_02159c94[];
extern u8 data_ov001_02159cbc[];
extern u8 data_ov001_02159c70[];
extern u8 data_ov001_02159d1c[];
extern u8 data_ov001_02159d34[];
extern u8 data_ov001_02159ce0[];
extern u8 data_ov001_02159d08[];

extern Work *func_02003844(s32 a, s32 b);
extern void func_ov001_021592fc(void);
extern s32 func_020c23f8(s32 a, void *b);
extern void func_02074dec(s32 a, u32 *b);
extern void func_02074d7c(s32 a, u32 *b);
extern void func_02074e3c(s32 a, u32 *b);
extern s32 func_020894a0(s32 a);
extern s32 func_020894a8(s32 a);
extern void func_0207d0e0(s32 a, s32 b, s32 c, s32 d);
extern void func_ov001_021593f8(void);
extern s32 func_020037ec(s32 a, s32 b, s32 c);
extern void func_0205e950(u8 *buf, s32 n, void *fmt, u8 *dir, s32 a, s32 b, s32 c);
extern void func_0207e40c(s32 a, s32 b);
extern void func_0206e300(s32 a, s32 b);
extern void func_0207e3b0(s32 a, s32 b);
extern void func_020afc00(void);

void func_ov001_02158988(s32 heap, s32 type) {
    s32 k;
    s32 j;
    Work *w;
    s32 i;
    s32 mode;
    s32 a4;
    s32 a5;
    s32 a6;
    s32 a7;
    s32 a8;
    s32 a9;
    s32 r10v;
    s32 iVar3;
    s32 res;
    u32 pv[6];
    u8 buf[64];

    w                   = func_02003844(heap, sizeof(Work));
    data_ov001_02159d60 = w;
    w->heap             = heap;
    if (type == 101) {
        data_ov001_02159d60->mode = 0;
    } else if (type == 102) {
        data_ov001_02159d60->mode = 1;
    } else if (type == 103) {
        data_ov001_02159d60->mode = 2;
    } else if (type == 104) {
        data_ov001_02159d60->mode = 3;
    } else if (type == 105) {
        data_ov001_02159d60->mode = 4;
    } else if (type == 106) {
        data_ov001_02159d60->mode = 5;
    }
    data_ov001_02159d60->unk_08 = 0;
    data_ov001_02159d60->unk_02 = 0;
    data_ov001_02159d60->unk_04 = data_ov001_02159d60->unk_02;
    data_ov001_02159d60->unk_0c = 0;
    data_ov001_02159d60->unk_10 = data_ov001_02159d60->unk_0c;
    data_ov001_02159d60->unk_14 = 0;
    data_ov001_02159d60->unk_18 = -1;
    data_ov001_02159d60->unk_1c = 0;
    data_ov001_02159d60->unk_20 = 0x10000;
    data_ov001_02159d60->unk_24 = -0x28000;
    if (data_ov001_02159d60->unk_0c < data_ov001_02159a64[data_ov001_02159d60->mode] - 1) {
        data_ov001_02159d60->unk_28 = 0;
    } else {
        data_ov001_02159d60->unk_28 = 0x28000;
    }
    data_ov001_02159d60->unk_2c = 0;
    data_ov001_02159d60->unk_30 = 0;
    for (i = 0; i < 16; i++) {
        data_ov001_02159d60->ents[i].a = 1;
        data_ov001_02159d60->ents[i].b = 2;
        data_ov001_02159d60->ents[i].c = 0;
        data_ov001_02159d60->ents[i].d = 0;
        data_ov001_02159d60->ents[i].e = 0;
        data_ov001_02159d60->ents[i].f = 0;
    }
    func_ov001_021592fc();

    data_ov001_02159d60->res[0] = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159ba0);
    data_ov001_02159d60->res[1] = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159bc0);
    data_ov001_02159d60->res[2] = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159be0);
    data_ov001_02159d60->res[3] = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159c08);
    a8                          = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159c28);
    a7                          = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159c4c);
    a6                          = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159c70);
    a5                          = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159c94);
    a4                          = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159cbc);
    a9                          = func_020c23f8(data_ov001_02159d60->heap, data_ov001_02159ce0);

    func_02074dec(a8, &pv[0]);
    func_02074dec(a7, &pv[1]);
    func_02074d7c(a6, &pv[2]);
    func_02074d7c(a5, &pv[3]);
    func_02074e3c(a4, &pv[4]);
    func_02074e3c(a9, &pv[5]);
    r10v  = func_020894a0(data_ov001_02159d60->res[2]);
    iVar3 = func_020894a8(data_ov001_02159d60->res[2]);
    func_0207d0e0(0x23, 0, iVar3, r10v);
    func_0207d0e0(0x19, 0, pv[4] + 12, *(s32 *) (pv[4] + 8));
    func_0207d0e0(0x1a, 0, pv[5] + 12, *(s32 *) (pv[5] + 8));
    func_0207d0e0(0x15, 0, *(s32 *) (pv[2] + 0x14), *(s32 *) (pv[2] + 0x10));
    func_0207d0e0(0x1e, 0, *(s32 *) (pv[0] + 0xc), 0x1c0);
    func_0207d0e0(0x1f, 0, *(s32 *) (pv[1] + 0xc), 0x1c0);
    func_ov001_021593f8();

    for (i = 0; i < 14; i++) {
        data_ov001_02159d60->objs[i]  = 0;
        data_ov001_02159d60->objs2[i] = 0;
    }

    for (k = 0; k < data_ov001_02159a64[data_ov001_02159d60->mode]; k++) {
        for (j = 0; j < data_ov001_02159a78[data_ov001_02159d60->mode][k]; j++) {
            if (*(data_ov001_02159d60->objs + data_ov001_02159acc[data_ov001_02159d60->mode][k] + j) == 0) {
                *(data_ov001_02159d60->objs + data_ov001_02159acc[data_ov001_02159d60->mode][k] + j) =
                    func_020037ec(data_ov001_02159d60->heap, 0x10000, 4);
            }
        }
    }

    mode = data_ov001_02159d60->mode;
    for (k = 0; k < data_ov001_02159a64[mode]; k++) {
        for (j = 0; j < data_ov001_02159a78[mode][k]; j++) {
            if (*(data_ov001_02159d60->objs2 + data_ov001_02159acc[mode][k] + j) == 0) {
                T6 names = data_ov001_02159b88;
                func_0205e950(buf, 64, data_ov001_02159d1c, data_ov001_02159d08, names.w[mode],
                              data_ov001_02159acc[mode][k] + 1, j + 1);
                func_0207e40c(data_ov001_02159d60->heap, 0x4e544248);
                res = func_020c23f8(data_ov001_02159d60->heap, buf);
                func_0206e300(res, *(data_ov001_02159d60->objs + data_ov001_02159acc[data_ov001_02159d60->mode][k] + j));
                func_0207e3b0(data_ov001_02159d60->heap, 0x4e544248);
                func_0205e950(buf, 64, data_ov001_02159d34, data_ov001_02159d08, names.w[data_ov001_02159d60->mode],
                              data_ov001_02159acc[data_ov001_02159d60->mode][k] + 1, j + 1);
                *(data_ov001_02159d60->objs2 + data_ov001_02159acc[data_ov001_02159d60->mode][k] + j) =
                    func_020c23f8(data_ov001_02159d60->heap, buf);
            }
            mode = data_ov001_02159d60->mode;
        }
    }

    data_ov001_02159d60->x134 = 0;
    data_ov001_02159d60->x138 = data_ov001_02159d60->x134;
    data_ov001_02159d60->x13c = 0;
    data_ov001_02159d60->x140 = 0;
    for (i = 0; i < 2; i++) {
        data_ov001_02159d60->x144[i] = 0;
        data_ov001_02159d60->x14c[i] = 0;
        data_ov001_02159d60->x154[i] = -1;
    }
    data_ov001_02159d60->x1dc = 0;
    func_0207d0e0(0xc, 0, data_ov001_02159d60->objs[data_ov001_02159acc[data_ov001_02159d60->mode][0]], 0xc000);
    func_0207d0e0(0xf, 0, data_ov001_02159d60->objs2[data_ov001_02159acc[data_ov001_02159d60->mode][0]], 0x100);
    func_020afc00();
}
