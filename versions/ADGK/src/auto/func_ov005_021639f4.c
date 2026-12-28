/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0213e6f4[];
extern s32 data_0213e6f0[];
extern s32 data_0213e6ec[];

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

extern s32 func_02006970(void *, void *, void *);
extern s32 func_02023200(void *);
extern void func_0206368c(void *, void *, void *);
extern s32 func_ov005_0216a168(u8 *, void *);
extern u8 data_02155668[];
extern Tb *data_0215ca78;
extern G *data_0215ca54;

s32 func_ov005_021639f4(Obj *arg0) {
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    s32 var_r5 = 0;
    s16 h      = arg0->unk_ea;
    if (h >= 0x451 && h <= 0x46a) {
        s16 i = data_0215ca54->f7a;
        Unk1 *e;
        s32 t;
        if (i < 0 || data_0215ca78->cnt <= i) {
            e = (Unk1 *) NULL;
        } else {
            e = (Unk1 *) (data_0215ca78->ent[i]);
        }
        if ((u8 *) e != NULL && e->unk_96 == 8) {
            t = 1;
        } else {
            t = 0;
        }
        if (t != 0 && (data_0215ca54->f84 & 1)) {
            u8 *e2;
            if (i < 0 || data_0215ca78->cnt <= i) {
                e2 = NULL;
            } else {
                e2 = data_0215ca78->ent[i];
            }
            if (e2 != NULL && func_ov005_0216a168(e2, sp0) != 0) {
                sp18[0] = ((Unk2 *) data_02155668)->unk_54;
                sp18[1] = ((Unk2 *) data_02155668)->unk_60;
                sp18[2] = ((Unk2 *) data_02155668)->unk_6c;
                func_0206368c(sp0, sp18, spC);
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
            a = *(s32 *) ((u8 *) data_0213e6f4 + *arg0->unk_9e8 * 0x64);
            b = func_02023200((u8 *) arg0);
            c = func_02023200((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_02006970((u8 *) arg0 + 0x348, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_0213e6f0 + *arg0->unk_9e8 * 0x64);
            b = func_02023200((u8 *) arg0);
            c = func_02023200((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_02006970((u8 *) arg0 + 0x384, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_0213e6ec + *arg0->unk_9e8 * 0x64);
            b = func_02023200((u8 *) arg0);
            c = func_02023200((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_02006970((u8 *) arg0 + 0x2DC, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
        }
    }
    if (var_r5 != 0) {
        s32 y = data_0215ca54->f98;
        s32 x = data_0215ca54->f94;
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
