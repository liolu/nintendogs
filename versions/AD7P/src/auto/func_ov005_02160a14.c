/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0213ccbc[];
extern s32 data_0213ccb8[];
extern s32 data_0213ccb4[];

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
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x8fc];
    u16 *unk_9e8;
} Obj;

typedef struct G {
    u8 unk_00[0x7a];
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

extern s32 func_0200b910(void *, void *, void *);
extern s32 func_020281a0(void *);
extern void func_0206862c(void *, void *, void *);
extern s32 func_ov005_02167188(u8 *, void *);
extern u8 data_02153468[];
extern Tb *data_02159b50;
extern G *data_02159b2c;

s32 func_ov005_02160a14(Obj *arg0) {
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    s32 var_r5 = 0;
    s16 h      = arg0->unk_ea;
    if (h >= 0x451 && h <= 0x46a) {
        s16 i = data_02159b2c->f7a;
        Unk1 *e;
        s32 t;
        if (i < 0 || data_02159b50->cnt <= i) {
            e = (Unk1 *) NULL;
        } else {
            e = (Unk1 *) (data_02159b50->ent[i]);
        }
        if ((u8 *) e != NULL && e->unk_96 == 8) {
            t = 1;
        } else {
            t = 0;
        }
        if (t != 0 && (data_02159b2c->f84 & 1)) {
            u8 *e2;
            if (i < 0 || data_02159b50->cnt <= i) {
                e2 = NULL;
            } else {
                e2 = data_02159b50->ent[i];
            }
            if (e2 != NULL && func_ov005_02167188(e2, sp0) != 0) {
                sp18[0] = ((Unk2 *) data_02153468)->unk_54;
                sp18[1] = ((Unk2 *) data_02153468)->unk_60;
                sp18[2] = ((Unk2 *) data_02153468)->unk_6c;
                func_0206862c(sp0, sp18, spC);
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
            a = *(s32 *) ((u8 *) data_0213ccbc + *arg0->unk_9e8 * 0x64);
            b = func_020281a0((u8 *) arg0);
            c = func_020281a0((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0200b910((u8 *) arg0 + 0x348, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_0213ccb8 + *arg0->unk_9e8 * 0x64);
            b = func_020281a0((u8 *) arg0);
            c = func_020281a0((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0200b910((u8 *) arg0 + 0x384, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_0213ccb4 + *arg0->unk_9e8 * 0x64);
            b = func_020281a0((u8 *) arg0);
            c = func_020281a0((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0200b910((u8 *) arg0 + 0x2DC, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
        }
    }
    if (var_r5 != 0) {
        s32 y = data_02159b2c->f98;
        s32 x = data_02159b2c->f94;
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
