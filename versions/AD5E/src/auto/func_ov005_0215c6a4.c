/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk1;

typedef struct {
    u8 unk_00[0x11a];
    u16 unk_11a;
    s16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x8];
    u16 unk_128;
    u8 unk_12a[0x28];
    s16 unk_152;
    u8 unk_154[0x310];
    s32 unk_464;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;
typedef struct G {
    u8 unk_00[0x1c];
    u8 *f1c;
    u8 unk_20[0x5a];
    s16 f7a;
    u8 unk_7c[8];
    u16 f84;
    u8 unk_86[0x0e];
    s32 f94;
    s32 f98;
} G;
typedef struct Tb {
    u8 unk_00[4];
    u8 *ent[7];
    s16 cnt;
} Tb;

extern s32 func_0200b890(void *, void *, void *);
extern void func_02027b28(void *, s32);
extern void func_02027ed0(void *, s32, s32);
extern s32 func_02028120(void *);
extern s32 func_0203535c(void *);
extern void func_0203964c(void *);
extern void func_0203e5ac(void *, s32, s32);
extern void func_0203e5e8(void *, s32);
extern void func_02068270(void *, void *, void *);
extern s32 func_ov005_02165328(u8 *, void *);
extern u8 data_02150e78[];
extern Tb *data_02155618;
extern G *data_02159eb4;

void func_ov005_0215c6a4(Obj *arg0) {
    Unk1 *e;
    s32 t;
    s32 v1;
    s16 i;
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    arg0->unk_464 = arg0->unk_464 + 1;
    i             = data_02159eb4->f7a;
    if (i < 0 || data_02155618->cnt <= i) {
        e = (Unk1 *) NULL;
    } else {
        e = (Unk1 *) (data_02155618->ent[i]);
    }
    if ((u8 *) e != NULL && e->unk_96 == 8) {
        t = 1;
    } else {
        t = 0;
    }
    if (t != 0 && (data_02159eb4->f84 & 1)) {
        u8 *e2;
        if (i < 0 || data_02155618->cnt <= i) {
            e2 = NULL;
        } else {
            e2 = data_02155618->ent[i];
        }
        if (e2 != NULL && func_ov005_02165328(e2, sp0) != 0) {
            sp18[0] = ((Unk2 *) data_02150e78)->unk_54;
            sp18[1] = ((Unk2 *) data_02150e78)->unk_60;
            sp18[2] = ((Unk2 *) data_02150e78)->unk_6c;
            func_02068270(sp0, sp18, spC);
            t = 1;
        } else {
            goto blk;
        }
    } else {
    blk:
        t = 0;
    }
    if (t != 0) {
        s32 a = func_02028120((u8 *) arg0);
        s32 b = func_02028120((u8 *) arg0);
        s32 s = (s32) (((s64) b * a + 0x800) >> 12);
        if (func_0200b890((u8 *) arg0 + 0x360, sp0, spC) < (s32) (((s64) s * 0x802 + 0x800) >> 12)) {
            *(V3 *) ((u8 *) arg0 + 0x420) = *(V3 *) sp0;
            arg0->unk_464                 = 0;
        }
    }
    *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) (data_02159eb4->f1c + 0x30);
    if (arg0->unk_152 == 0x21C && func_0203535c((u8 *) arg0) != 0) {
        func_0203e5ac((u8 *) arg0, 0, 0x2F);
    }
    if (data_02159eb4->f84 & 1) {
        v1 = data_02159eb4->f94;
        t  = data_02159eb4->f98;
        if (t <= 0) {
            t = -t;
        }
        if (v1 <= 0) {
            v1 = -v1;
        }
        if (v1 + t > 10) {
            func_02027ed0((u8 *) arg0, 1, 0x1E);
        } else {
            arg0->unk_128 = arg0->unk_128 + 1;
            if (arg0->unk_128 >= 0x3CU) {
                arg0->unk_128 = 0;
                func_02027b28((u8 *) arg0, -0x14);
            }
            func_02027ed0((u8 *) arg0, 1, -10);
        }
    }
    if (!(data_02159eb4->f84 & 1)) {
        arg0->unk_11a = arg0->unk_11a + 1;
    } else {
        arg0->unk_11a = 0;
    }
    arg0->unk_11c = 0;
    {
        s32 y = data_02159eb4->f98;
        s32 x = data_02159eb4->f94;
        u16 c;
        if (y <= 0) {
            y = -y;
        }
        if (x <= 0) {
            x = -x;
        }
        if (x + y > 2) {
            arg0->unk_11e = 0xC;
        } else {
            c = arg0->unk_11e;
            if (c != 0) {
                arg0->unk_11e = c - 1;
            }
        }
    }
    func_0203964c((u8 *) arg0);
    if (arg0->unk_464 <= 5) {
        return;
    }
    func_0203e5e8((u8 *) arg0, 0x453);
}
