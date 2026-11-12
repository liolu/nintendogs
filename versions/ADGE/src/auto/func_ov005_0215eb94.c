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
extern s32 data_0213aa74[];
extern s32 data_0213aa78[];
extern s32 data_0213aa7c[];
extern u8 data_02150e58[];
extern Tb *data_021555f8;
extern G *data_0215a064;

s32 func_ov005_0215eb94(u8 *arg0) {
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    s32 var_r5 = 0;
    s16 h      = *(s16 *) (arg0 + 0xEA);
    if (h >= 0x451 && h <= 0x46a) {
        s16 i = data_0215a064->f7a;
        u8 *e;
        s32 t;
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
            s32 a, b, c;
            s32 s;
            a = *(s32 *) ((u8 *) data_0213aa7c + **(u16 **) (arg0 + 0x9E8) * 0x64);
            b = func_02028120(arg0);
            c = func_02028120(arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0200b890(arg0 + 0x348, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_0213aa78 + **(u16 **) (arg0 + 0x9E8) * 0x64);
            b = func_02028120(arg0);
            c = func_02028120(arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0200b890(arg0 + 0x384, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_0213aa74 + **(u16 **) (arg0 + 0x9E8) * 0x64);
            b = func_02028120(arg0);
            c = func_02028120(arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0200b890(arg0 + 0x2DC, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
        }
    }
    if (var_r5 != 0) {
        s32 y = data_0215a064->f98;
        s32 x = data_0215a064->f94;
        if (y <= 0) {
            y = -y;
        }
        if (x <= 0) {
            x = -x;
        }
        if (x + y > 3) {
            return 1;
        }
    }
    return 0;
}
