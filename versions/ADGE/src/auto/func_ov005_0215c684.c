/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct V3 {
    s32 x, y, z;
} V3;
typedef struct G {
    u8 pad0[0x1c];
    u8 *f1c;
    u8 pad1[0x5a];
    s16 f7a;
    u8 pad2[8];
    u16 f84;
    u8 pad3[0x0e];
    s32 f94;
    s32 f98;
} G;
typedef struct Tb {
    u8 pad0[4];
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
extern s32 func_ov005_02165308(u8 *, void *);
extern u8 data_02150e58[];
extern Tb *data_021555f8;
extern G *data_0215a064;

void func_ov005_0215c684(u8 *arg0) {
    u8 *e;
    s32 t;
    s32 v0;
    s32 v1;
    s16 i;
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    *(s32 *) (arg0 + 0x464) = *(s32 *) (arg0 + 0x464) + 1;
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
        s32 a = func_02028120(arg0);
        s32 b = func_02028120(arg0);
        s32 s = (s32) (((s64) b * a + 0x800) >> 12);
        if (func_0200b890(arg0 + 0x360, sp0, spC) < (s32) (((s64) s * 0x802 + 0x800) >> 12)) {
            *(V3 *) (arg0 + 0x420)  = *(V3 *) sp0;
            *(s32 *) (arg0 + 0x464) = 0;
        }
    }
    *(V3 *) (arg0 + 0x3B4) = *(V3 *) (data_0215a064->f1c + 0x30);
    if (*(s16 *) (arg0 + 0x152) == 0x21C && func_0203535c(arg0) != 0) {
        func_0203e5ac(arg0, 0, 0x2F);
    }
    if (data_0215a064->f84 & 1) {
        v1 = data_0215a064->f94;
        t  = data_0215a064->f98;
        if (t <= 0) {
            t = -t;
        }
        if (v1 <= 0) {
            v1 = -v1;
        }
        if (v1 + t > 10) {
            func_02027ed0(arg0, 1, 0x1E);
        } else {
            *(u16 *) (arg0 + 0x128) = *(u16 *) (arg0 + 0x128) + 1;
            if (*(u16 *) (arg0 + 0x128) >= 0x3CU) {
                *(u16 *) (arg0 + 0x128) = 0;
                func_02027b28(arg0, -0x14);
            }
            func_02027ed0(arg0, 1, -10);
        }
    }
    if (!(data_0215a064->f84 & 1)) {
        *(u16 *) (arg0 + 0x11A) = *(u16 *) (arg0 + 0x11A) + 1;
    } else {
        *(u16 *) (arg0 + 0x11A) = 0;
    }
    *(s16 *) (arg0 + 0x11C) = 0;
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
            *(u16 *) (arg0 + 0x11E) = 0xC;
        } else {
            c = *(u16 *) (arg0 + 0x11E);
            if (c != 0) {
                *(u16 *) (arg0 + 0x11E) = c - 1;
            }
        }
    }
    func_0203964c(arg0);
    if (*(s32 *) (arg0 + 0x464) <= 5) {
        return;
    }
    func_0203e5e8(arg0, 0x453);
}
