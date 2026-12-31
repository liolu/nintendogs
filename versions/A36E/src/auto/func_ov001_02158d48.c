/* compiler: 1.2/base */
/* func_ov001_02158d48 from chasmlol/nintendogs-decomp (demoport.py) */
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

extern Work *data_ov001_0215a120;
extern u8 data_ov001_02159e24[];
extern u8 data_ov001_02159e38[][14];
extern u8 data_ov001_02159e8c[][14];
extern T6 data_ov001_02159f48;
extern u8 data_ov001_02159f60[];
extern u8 data_ov001_02159f80[];
extern u8 data_ov001_02159fa0[];
extern u8 data_ov001_02159fc8[];
extern u8 data_ov001_02159fe8[];
extern u8 data_ov001_0215a00c[];
extern u8 data_ov001_0215a030[];
extern u8 data_ov001_0215a054[];
extern u8 data_ov001_0215a07c[];
extern u8 data_ov001_0215a030[];
extern u8 data_ov001_0215a0dc[];
extern u8 data_ov001_0215a0f4[];
extern u8 data_ov001_0215a0a0[];
extern u8 data_ov001_0215a0c8[];

extern Work *func_020038a8(s32 a, s32 b);
extern void func_ov001_021596bc(void);
extern s32 func_0208a1a8(s32 a, void *b);
extern void func_02073184(s32 a, u32 *b);
extern void func_02073114(s32 a, u32 *b);
extern void func_020731d4(s32 a, u32 *b);
extern s32 func_020855f8(s32 a);
extern s32 func_02085600(s32 a);
extern void func_0207c234(s32 a, s32 b, s32 c, s32 d);
extern void func_ov001_021597b8(void);
extern s32 func_02003850(s32 a, s32 b, s32 c);
extern void func_0205ebd4(u8 *buf, s32 n, void *fmt, u8 *dir, s32 a, s32 b, s32 c);
extern void func_0207d560(s32 a, s32 b);
extern void func_0206c55c(s32 a, s32 b);
extern void func_0207d504(s32 a, s32 b);
extern void func_020e5cc8(void);

void func_ov001_02158d48(s32 heap, s32 type) {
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

    w                   = func_020038a8(heap, sizeof(Work));
    data_ov001_0215a120 = w;
    w->heap             = heap;
    if (type == 101) {
        data_ov001_0215a120->mode = 0;
    } else if (type == 102) {
        data_ov001_0215a120->mode = 1;
    } else if (type == 103) {
        data_ov001_0215a120->mode = 2;
    } else if (type == 104) {
        data_ov001_0215a120->mode = 3;
    } else if (type == 105) {
        data_ov001_0215a120->mode = 4;
    } else if (type == 106) {
        data_ov001_0215a120->mode = 5;
    }
    data_ov001_0215a120->unk_08 = 0;
    data_ov001_0215a120->unk_02 = 0;
    data_ov001_0215a120->unk_04 = data_ov001_0215a120->unk_02;
    data_ov001_0215a120->unk_0c = 0;
    data_ov001_0215a120->unk_10 = data_ov001_0215a120->unk_0c;
    data_ov001_0215a120->unk_14 = 0;
    data_ov001_0215a120->unk_18 = -1;
    data_ov001_0215a120->unk_1c = 0;
    data_ov001_0215a120->unk_20 = 0x10000;
    data_ov001_0215a120->unk_24 = -0x28000;
    if (data_ov001_0215a120->unk_0c < data_ov001_02159e24[data_ov001_0215a120->mode] - 1) {
        data_ov001_0215a120->unk_28 = 0;
    } else {
        data_ov001_0215a120->unk_28 = 0x28000;
    }
    data_ov001_0215a120->unk_2c = 0;
    data_ov001_0215a120->unk_30 = 0;
    for (i = 0; i < 16; i++) {
        data_ov001_0215a120->ents[i].a = 1;
        data_ov001_0215a120->ents[i].b = 2;
        data_ov001_0215a120->ents[i].c = 0;
        data_ov001_0215a120->ents[i].d = 0;
        data_ov001_0215a120->ents[i].e = 0;
        data_ov001_0215a120->ents[i].f = 0;
    }
    func_ov001_021596bc();

    data_ov001_0215a120->res[0] = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_02159f60);
    data_ov001_0215a120->res[1] = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_02159f80);
    data_ov001_0215a120->res[2] = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_02159fa0);
    data_ov001_0215a120->res[3] = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_02159fc8);
    a8                          = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_02159fe8);
    a7                          = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_0215a00c);
    a6                          = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_0215a030);
    a5                          = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_0215a054);
    a4                          = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_0215a07c);
    a9                          = func_0208a1a8(data_ov001_0215a120->heap, data_ov001_0215a0a0);

    func_02073184(a8, &pv[0]);
    func_02073184(a7, &pv[1]);
    func_02073114(a6, &pv[2]);
    func_02073114(a5, &pv[3]);
    func_020731d4(a4, &pv[4]);
    func_020731d4(a9, &pv[5]);
    r10v  = func_020855f8(data_ov001_0215a120->res[2]);
    iVar3 = func_02085600(data_ov001_0215a120->res[2]);
    func_0207c234(0x23, 0, iVar3, r10v);
    func_0207c234(0x19, 0, pv[4] + 12, *(s32 *) (pv[4] + 8));
    func_0207c234(0x1a, 0, pv[5] + 12, *(s32 *) (pv[5] + 8));
    func_0207c234(0x15, 0, *(s32 *) (pv[2] + 0x14), *(s32 *) (pv[2] + 0x10));
    func_0207c234(0x1e, 0, *(s32 *) (pv[0] + 0xc), 0x1c0);
    func_0207c234(0x1f, 0, *(s32 *) (pv[1] + 0xc), 0x1c0);
    func_ov001_021597b8();

    for (i = 0; i < 14; i++) {
        data_ov001_0215a120->objs[i]  = 0;
        data_ov001_0215a120->objs2[i] = 0;
    }

    for (k = 0; k < data_ov001_02159e24[data_ov001_0215a120->mode]; k++) {
        for (j = 0; j < data_ov001_02159e38[data_ov001_0215a120->mode][k]; j++) {
            if (*(data_ov001_0215a120->objs + data_ov001_02159e8c[data_ov001_0215a120->mode][k] + j) == 0) {
                *(data_ov001_0215a120->objs + data_ov001_02159e8c[data_ov001_0215a120->mode][k] + j) =
                    func_02003850(data_ov001_0215a120->heap, 0x10000, 4);
            }
        }
    }

    mode = data_ov001_0215a120->mode;
    for (k = 0; k < data_ov001_02159e24[mode]; k++) {
        for (j = 0; j < data_ov001_02159e38[mode][k]; j++) {
            if (*(data_ov001_0215a120->objs2 + data_ov001_02159e8c[mode][k] + j) == 0) {
                T6 names = data_ov001_02159f48;
                func_0205ebd4(buf, 64, data_ov001_0215a0dc, data_ov001_0215a0c8, names.w[mode],
                              data_ov001_02159e8c[mode][k] + 1, j + 1);
                func_0207d560(data_ov001_0215a120->heap, 0x4e544248);
                res = func_0208a1a8(data_ov001_0215a120->heap, buf);
                func_0206c55c(res, *(data_ov001_0215a120->objs + data_ov001_02159e8c[data_ov001_0215a120->mode][k] + j));
                func_0207d504(data_ov001_0215a120->heap, 0x4e544248);
                func_0205ebd4(buf, 64, data_ov001_0215a0f4, data_ov001_0215a0c8, names.w[data_ov001_0215a120->mode],
                              data_ov001_02159e8c[data_ov001_0215a120->mode][k] + 1, j + 1);
                *(data_ov001_0215a120->objs2 + data_ov001_02159e8c[data_ov001_0215a120->mode][k] + j) =
                    func_0208a1a8(data_ov001_0215a120->heap, buf);
            }
            mode = data_ov001_0215a120->mode;
        }
    }

    data_ov001_0215a120->x134 = 0;
    data_ov001_0215a120->x138 = data_ov001_0215a120->x134;
    data_ov001_0215a120->x13c = 0;
    data_ov001_0215a120->x140 = 0;
    for (i = 0; i < 2; i++) {
        data_ov001_0215a120->x144[i] = 0;
        data_ov001_0215a120->x14c[i] = 0;
        data_ov001_0215a120->x154[i] = -1;
    }
    data_ov001_0215a120->x1dc = 0;
    func_0207c234(0xc, 0, data_ov001_0215a120->objs[data_ov001_02159e8c[data_ov001_0215a120->mode][0]], 0xc000);
    func_0207c234(0xf, 0, data_ov001_0215a120->objs2[data_ov001_02159e8c[data_ov001_0215a120->mode][0]], 0x100);
    func_020e5cc8();
}
