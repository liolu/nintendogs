/* compiler: 1.2/base */
/* func_02125098 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Unk2;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
    s32 unk_94;
    u8 unk_98[0x1c78];
    s32 unk_1d10;
} Obj;

extern u8 *data_02159e84;
extern u8 *data_02159f08;
extern u8 data_0214d644[];
extern void func_020a4704(void);
extern void func_0209fea8(u8 *p);
extern void func_020d2c64(s32 a, s32 b, s32 c, u32 d, s32 e);
extern s32 func_0211c1a4(s32 a, s32 b, s32 c);
extern s32 func_0209fe74(u8 *p, s32 v);
extern s32 func_0209fe48(u8 *p, s32 v);
extern void func_0211c70c(s32 a, u16 b, s32 c);
extern void func_0211c7dc(s32 a, u16 b, s32 c, s32 d);
extern void func_0208ff8c(s32 a);
extern void func_02112ffc(s32 a);
extern void func_02112274(u32 a);
extern s32 func_01ffdb08(s32 a);
extern void func_020240d0(s32 a, s32 b);
extern void func_0209fc40(u8 *p, s32 v);

void func_020a3e2c(u8 *param_1) {
    u8 *p;
    u8 *pr;
    s32 st;
    s32 r;
    s32 idx;
    s32 n;
    s32 r2;

    p  = param_1;
    st = ((Obj *) p)->unk_94;
    pr = p + 0x1d10;
    switch (st) {
        case 0:
            goto S0;
        case 1:
            goto S1;
        case 2:
            goto S2;
        case 3:
            goto S3;
        case 4:
            goto S4;
        case 5:
            goto S5;
        case 6:
            goto S6;
        default:
            goto EPI;
    }
S0:
    func_0209fea8(p);
    if (((Unk1 *) data_02159e84)->unk_a4 == 0) {
        goto L74;
    }
    func_020d2c64(2, 0xf6f, 0, (u32) func_020a4704, 1);
L74:
    if (((Unk2 *) data_02159f08)->unk_48b8 == 1) {
        ((Obj *) p)->unk_94 = 3;
        return;
    }
    if (((Unk2 *) data_02159f08)->unk_4860 == 0) {
        return;
    }
    r = func_0211c1a4(2, data_0214d644[0], data_0214d644[1]);
    if ((((Unk3 *) data_0214d644)->unk_02 & 2) == 0) {
        return;
    }
    ((Obj *) p)->unk_8c = -1;
    switch (r) {
        case 0:
            goto C138;
        case 1:
            goto C138;
        case 2:
            goto C138;
        case 3:
            goto C3;
        case 4:
            goto C4;
        case 5:
            goto C5;
        case 6:
            goto C6;
        default:
            goto C138;
    }
C3:
    ((Obj *) p)->unk_8c = 0;
    goto C138;
C4:
    ((Obj *) p)->unk_8c = 1;
    goto C138;
C5:
    ((Obj *) p)->unk_8c = 2;
    goto C138;
C6:
    ((Obj *) p)->unk_8c = 3;
C138:
    if (((Obj *) p)->unk_8c < 0) {
        goto C1d8;
    }
    if (func_0209fe74(p, ((Obj *) p)->unk_8c) < 0) {
        goto C1d8;
    }
    idx = func_0209fe48(p, ((Obj *) p)->unk_8c);
    func_0211c70c(2, (u16) (idx + 15), 2);
    func_0211c7dc(2, (u16) (idx + 22), 2, 2);
    func_0211c7dc(2, (u16) (idx + 15), 2, 2);
    func_0208ff8c(2);
    func_02112ffc(0);
    ((Obj *) p)->unk_94 = 1;
    return;
C1d8:
    ((Obj *) p)->unk_8c = -1;
    return;
S1:
    ((Obj *) p)->unk_90 = ((Obj *) p)->unk_90 + 1;
    if (((Obj *) p)->unk_90 <= 10) {
        return;
    }
    idx = func_0209fe48(p, ((Obj *) p)->unk_8c);
    func_0211c70c(2, (u16) (idx + 15), 1);
    func_0211c7dc(2, (u16) (idx + 22), 0, 0);
    func_0211c7dc(2, (u16) (idx + 15), 0, 0);
    ((Obj *) p)->unk_90 = 0;
    ((Obj *) p)->unk_94 = 2;
    return;
S2:
    ((Obj *) p)->unk_90 = ((Obj *) p)->unk_90 + 1;
    if (((Obj *) p)->unk_90 <= 10) {
        return;
    }
    func_020d2c64(2, 3952, 0, (u32) func_020a4704, 0);
    ((Obj *) p)->unk_90 = 0;
    ((Obj *) p)->unk_94 = 4;
    return;
S3:
    if (((Unk2 *) data_02159f08)->unk_48bc != 1) {
        return;
    }
    func_02112274(*(u32 *) pr);
    return;
S4:
    r = ((Unk1 *) data_02159e84)->unk_9a;
    if (r == 0) {
        goto S4a;
    }
    if (r == 1) {
        goto S4b;
    }
    return;
S4a:
    func_020d2c64(2, 0xf71, 0, (u32) func_020a4704, 0);
    ((Obj *) p)->unk_94 = 5;
    return;
S4b:
    func_02112ffc(1);
    ((Obj *) p)->unk_94 = 0;
    return;
S5:
    if (((Unk1 *) data_02159e84)->unk_a4 == 0) {
        return;
    }
    func_02112ffc(1);
    idx = func_0209fe74(p, ((Obj *) p)->unk_8c);
    func_020240d0(func_01ffdb08((s16) ((Obj *) p)->unk_1d10), *(s16 *) (p + idx * 2 + 104));
    n = ((Obj *) p)->unk_88 - 1;
    if (idx >= n) {
        goto L408;
    }
L3e0:
    r2                           = idx + 1;
    *(s16 *) (p + idx * 2 + 104) = *(s16 *) (p + r2 * 2 + 104);
    idx                          = r2;
    if (r2 < ((Obj *) p)->unk_88 - 1) {
        goto L3e0;
    }
L408:
    *(s16 *) (p + idx * 2 + 104) = -1;
    ((Obj *) p)->unk_88          = ((Obj *) p)->unk_88 - 1;
    func_0209fc40(p, ((Obj *) p)->unk_88);
    ((Obj *) p)->unk_94 = 0;
    return;
S6:
    func_0209fea8(p);
    if (((Unk2 *) data_02159f08)->unk_48bc != 1) {
        return;
    }
    func_02112274(*(u32 *) pr);
EPI:
}
