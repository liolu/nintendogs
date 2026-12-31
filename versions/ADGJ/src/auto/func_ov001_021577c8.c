/* compiler: 1.2/base */
/* func_ov001_021577c8 from chasmlol/nintendogs-decomp (demoport.py) */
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

extern Work *data_ov001_02158ba0;
extern u8 data_ov001_021588a4[];
extern u8 data_ov001_021588b8[][14];
extern u8 data_ov001_0215890c[][14];
extern T6 data_ov001_021589c8;
extern u8 data_ov001_021589e0[];
extern u8 data_ov001_02158a00[];
extern u8 data_ov001_02158a20[];
extern u8 data_ov001_02158a48[];
extern u8 data_ov001_02158a68[];
extern u8 data_ov001_02158a8c[];
extern u8 data_ov001_02158ab0[];
extern u8 data_ov001_02158ad4[];
extern u8 data_ov001_02158afc[];
extern u8 data_ov001_02158ab0[];
extern u8 data_ov001_02158b5c[];
extern u8 data_ov001_02158b74[];
extern u8 data_ov001_02158b20[];
extern u8 data_ov001_02158b48[];

extern Work *func_02003844(s32 a, s32 b);
extern void func_ov001_0215813c(void);
extern s32 func_020fc554(s32 a, void *b);
extern void func_020a4a60(s32 a, u32 *b);
extern void func_020a49f0(s32 a, u32 *b);
extern void func_020a4ab0(s32 a, u32 *b);
extern s32 func_020c44c4(s32 a);
extern s32 func_020c44cc(s32 a);
extern void func_020acd54(s32 a, s32 b, s32 c, s32 d);
extern void func_ov001_02158238(void);
extern s32 func_020037ec(s32 a, s32 b, s32 c);
extern void func_0208e568(u8 *buf, s32 n, void *fmt, u8 *dir, s32 a, s32 b, s32 c);
extern void func_020ae080(s32 a, s32 b);
extern void func_0209df18(s32 a, s32 b);
extern void func_020ae024(s32 a, s32 b);
extern void func_020ea240(void);

void func_ov001_021577c8(s32 heap, s32 type) {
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
    data_ov001_02158ba0 = w;
    w->heap             = heap;
    if (type == 101) {
        data_ov001_02158ba0->mode = 0;
    } else if (type == 102) {
        data_ov001_02158ba0->mode = 1;
    } else if (type == 103) {
        data_ov001_02158ba0->mode = 2;
    } else if (type == 104) {
        data_ov001_02158ba0->mode = 3;
    } else if (type == 105) {
        data_ov001_02158ba0->mode = 4;
    } else if (type == 106) {
        data_ov001_02158ba0->mode = 5;
    }
    data_ov001_02158ba0->unk_08 = 0;
    data_ov001_02158ba0->unk_02 = 0;
    data_ov001_02158ba0->unk_04 = data_ov001_02158ba0->unk_02;
    data_ov001_02158ba0->unk_0c = 0;
    data_ov001_02158ba0->unk_10 = data_ov001_02158ba0->unk_0c;
    data_ov001_02158ba0->unk_14 = 0;
    data_ov001_02158ba0->unk_18 = -1;
    data_ov001_02158ba0->unk_1c = 0;
    data_ov001_02158ba0->unk_20 = 0x10000;
    data_ov001_02158ba0->unk_24 = -0x28000;
    if (data_ov001_02158ba0->unk_0c < data_ov001_021588a4[data_ov001_02158ba0->mode] - 1) {
        data_ov001_02158ba0->unk_28 = 0;
    } else {
        data_ov001_02158ba0->unk_28 = 0x28000;
    }
    data_ov001_02158ba0->unk_2c = 0;
    data_ov001_02158ba0->unk_30 = 0;
    for (i = 0; i < 16; i++) {
        data_ov001_02158ba0->ents[i].a = 1;
        data_ov001_02158ba0->ents[i].b = 2;
        data_ov001_02158ba0->ents[i].c = 0;
        data_ov001_02158ba0->ents[i].d = 0;
        data_ov001_02158ba0->ents[i].e = 0;
        data_ov001_02158ba0->ents[i].f = 0;
    }
    func_ov001_0215813c();

    data_ov001_02158ba0->res[0] = func_020fc554(data_ov001_02158ba0->heap, data_ov001_021589e0);
    data_ov001_02158ba0->res[1] = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158a00);
    data_ov001_02158ba0->res[2] = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158a20);
    data_ov001_02158ba0->res[3] = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158a48);
    a8                          = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158a68);
    a7                          = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158a8c);
    a6                          = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158ab0);
    a5                          = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158ad4);
    a4                          = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158afc);
    a9                          = func_020fc554(data_ov001_02158ba0->heap, data_ov001_02158b20);

    func_020a4a60(a8, &pv[0]);
    func_020a4a60(a7, &pv[1]);
    func_020a49f0(a6, &pv[2]);
    func_020a49f0(a5, &pv[3]);
    func_020a4ab0(a4, &pv[4]);
    func_020a4ab0(a9, &pv[5]);
    r10v  = func_020c44c4(data_ov001_02158ba0->res[2]);
    iVar3 = func_020c44cc(data_ov001_02158ba0->res[2]);
    func_020acd54(0x23, 0, iVar3, r10v);
    func_020acd54(0x19, 0, pv[4] + 12, *(s32 *) (pv[4] + 8));
    func_020acd54(0x1a, 0, pv[5] + 12, *(s32 *) (pv[5] + 8));
    func_020acd54(0x15, 0, *(s32 *) (pv[2] + 0x14), *(s32 *) (pv[2] + 0x10));
    func_020acd54(0x1e, 0, *(s32 *) (pv[0] + 0xc), 0x1c0);
    func_020acd54(0x1f, 0, *(s32 *) (pv[1] + 0xc), 0x1c0);
    func_ov001_02158238();

    for (i = 0; i < 14; i++) {
        data_ov001_02158ba0->objs[i]  = 0;
        data_ov001_02158ba0->objs2[i] = 0;
    }

    for (k = 0; k < data_ov001_021588a4[data_ov001_02158ba0->mode]; k++) {
        for (j = 0; j < data_ov001_021588b8[data_ov001_02158ba0->mode][k]; j++) {
            if (*(data_ov001_02158ba0->objs + data_ov001_0215890c[data_ov001_02158ba0->mode][k] + j) == 0) {
                *(data_ov001_02158ba0->objs + data_ov001_0215890c[data_ov001_02158ba0->mode][k] + j) =
                    func_020037ec(data_ov001_02158ba0->heap, 0x10000, 4);
            }
        }
    }

    mode = data_ov001_02158ba0->mode;
    for (k = 0; k < data_ov001_021588a4[mode]; k++) {
        for (j = 0; j < data_ov001_021588b8[mode][k]; j++) {
            if (*(data_ov001_02158ba0->objs2 + data_ov001_0215890c[mode][k] + j) == 0) {
                T6 names = data_ov001_021589c8;
                func_0208e568(buf, 64, data_ov001_02158b5c, data_ov001_02158b48, names.w[mode],
                              data_ov001_0215890c[mode][k] + 1, j + 1);
                func_020ae080(data_ov001_02158ba0->heap, 0x4e544248);
                res = func_020fc554(data_ov001_02158ba0->heap, buf);
                func_0209df18(res, *(data_ov001_02158ba0->objs + data_ov001_0215890c[data_ov001_02158ba0->mode][k] + j));
                func_020ae024(data_ov001_02158ba0->heap, 0x4e544248);
                func_0208e568(buf, 64, data_ov001_02158b74, data_ov001_02158b48, names.w[data_ov001_02158ba0->mode],
                              data_ov001_0215890c[data_ov001_02158ba0->mode][k] + 1, j + 1);
                *(data_ov001_02158ba0->objs2 + data_ov001_0215890c[data_ov001_02158ba0->mode][k] + j) =
                    func_020fc554(data_ov001_02158ba0->heap, buf);
            }
            mode = data_ov001_02158ba0->mode;
        }
    }

    data_ov001_02158ba0->x134 = 0;
    data_ov001_02158ba0->x138 = data_ov001_02158ba0->x134;
    data_ov001_02158ba0->x13c = 0;
    data_ov001_02158ba0->x140 = 0;
    for (i = 0; i < 2; i++) {
        data_ov001_02158ba0->x144[i] = 0;
        data_ov001_02158ba0->x14c[i] = 0;
        data_ov001_02158ba0->x154[i] = -1;
    }
    data_ov001_02158ba0->x1dc = 0;
    func_020acd54(0xc, 0, data_ov001_02158ba0->objs[data_ov001_0215890c[data_ov001_02158ba0->mode][0]], 0xc000);
    func_020acd54(0xf, 0, data_ov001_02158ba0->objs2[data_ov001_0215890c[data_ov001_02158ba0->mode][0]], 0x100);
    func_020ea240();
}
