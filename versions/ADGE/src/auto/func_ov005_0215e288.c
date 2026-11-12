/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct G {
    u8 pad0[0x7a];
    s16 f7a;
    u8 pad1[8];
    u16 f84;
    u8 pad2[0x0e];
    s32 f94;
    s32 f98;
} G;
typedef struct Tb {
    u8 pad0[4];
    u8 *ent[7];
    s16 cnt;
} Tb;

extern s32 func_0200b890(void *, void *, void *);
extern s32 func_02028120(void *);
extern void func_02068270(void *, void *, void *);
extern s32 func_ov005_02165308(u8 *, void *);
extern u8 data_02150e58[];
extern Tb *data_021555f8;
extern G *data_0215a064;

void func_ov005_0215e288(u8 *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    s16 i;
    u8 *e;
    s32 t;
    if (!(data_0215a064->f84 & 1)) {
        *(u16 *) (arg0 + 0x11A) = *(u16 *) (arg0 + 0x11A) + 1;
    } else {
        *(u16 *) (arg0 + 0x11A) = 0;
    }
    *(u16 *) (arg0 + 0x11C) = *(u16 *) (arg0 + 0x11C) + 1;
    i                       = data_0215a064->f7a;
    if (i < 0 || data_021555f8->cnt <= i) {
        e = NULL;
    } else {
        e = data_021555f8->ent[i];
    }
    if (e != NULL && *(s16 *) (e + 0x96) == 8) {
        t = 1;
    } else {
        t = 0;
    }
    if (t != 0 && (data_0215a064->f84 & 1)) {
        u8 *e2;
        if (i < 0 || data_021555f8->cnt <= i) {
            e2 = NULL;
        } else {
            e2 = data_021555f8->ent[i];
        }
        if (e2 != NULL && func_ov005_02165308(e2, sp0) != 0) {
            sp18[0] = *(s32 *) (data_02150e58 + 0x54);
            sp18[1] = *(s32 *) (data_02150e58 + 0x60);
            sp18[2] = *(s32 *) (data_02150e58 + 0x6C);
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
        if (arg1 != 0) {
            s32 a = func_02028120(arg0);
            s32 b = func_02028120(arg0);
            s32 s = (s32) (((s64) b * a + 0x800) >> 12);
            if (func_0200b890(arg1, sp0, spC) < (s32) (((s64) s * arg2 + 0x800) >> 12)) {
                *(u16 *) (arg0 + 0x11C) = 0;
            }
        }
        if (arg3 != 0) {
            s32 a = func_02028120(arg0);
            s32 b = func_02028120(arg0);
            s32 s = (s32) (((s64) b * a + 0x800) >> 12);
            if (func_0200b890(arg3, sp0, spC) < (s32) (((s64) s * arg4 + 0x800) >> 12)) {
                *(u16 *) (arg0 + 0x11C) = 0;
            }
        }
    }
    {
        s32 y = data_0215a064->f98;
        s32 x = data_0215a064->f94;
        u16 c;
        if (y <= 0) {
            y = -y;
        }
        if (x <= 0) {
            x = -x;
        }
        if (x + y > 2) {
            *(u16 *) (arg0 + 0x11E) = *(u16 *) (arg0 + 0x11E) + 1;
            return;
        }
        c = *(u16 *) (arg0 + 0x11E);
        if (c > 0x14U) {
            *(u16 *) (arg0 + 0x11E) = c - 0x14;
            return;
        }
        *(u16 *) (arg0 + 0x11E) = 0;
    }
}
