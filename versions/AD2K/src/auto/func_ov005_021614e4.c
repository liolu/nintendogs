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

extern s32 func_02006970(void *, void *, void *);
extern void func_02022c08(void *, s32);
extern void func_02022fb0(void *, s32, s32);
extern s32 func_02023200(void *);
extern s32 func_0203074c(void *);
extern void func_02034a3c(void *);
extern void func_0203999c(void *, s32, s32);
extern void func_020399d8(void *, s32);
extern void func_0206368c(void *, void *, void *);
extern s32 func_ov005_0216a168(u8 *, void *);
extern u8 data_02155668[];
extern Tb *data_0215ca78;
extern G *data_0215ca54;

void func_ov005_021614e4(Obj *arg0) {
    Unk1 *e;
    s32 t;
    s32 v1;
    s16 i;
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    arg0->unk_464 = arg0->unk_464 + 1;
    i             = data_0215ca54->f7a;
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
        s32 a = func_02023200((u8 *) arg0);
        s32 b = func_02023200((u8 *) arg0);
        s32 s = (s32) (((s64) b * a + 0x800) >> 12);
        if (func_02006970((u8 *) arg0 + 0x360, sp0, spC) < (s32) (((s64) s * 0x802 + 0x800) >> 12)) {
            *(V3 *) ((u8 *) arg0 + 0x420) = *(V3 *) sp0;
            arg0->unk_464                 = 0;
        }
    }
    *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) (data_0215ca54->f1c + 0x30);
    if (arg0->unk_152 == 0x21C && func_0203074c((u8 *) arg0) != 0) {
        func_0203999c((u8 *) arg0, 0, 0x2F);
    }
    if (data_0215ca54->f84 & 1) {
        v1 = data_0215ca54->f94;
        t  = data_0215ca54->f98;
        if (t <= 0) {
            t = -t;
        }
        if (v1 <= 0) {
            v1 = -v1;
        }
        if (v1 + t > 10) {
            func_02022fb0((u8 *) arg0, 1, 0x1E);
        } else {
            arg0->unk_128 = arg0->unk_128 + 1;
            if (arg0->unk_128 >= 0x3CU) {
                arg0->unk_128 = 0;
                func_02022c08((u8 *) arg0, -0x14);
            }
            func_02022fb0((u8 *) arg0, 1, -10);
        }
    }
    if (!(data_0215ca54->f84 & 1)) {
        arg0->unk_11a = arg0->unk_11a + 1;
    } else {
        arg0->unk_11a = 0;
    }
    arg0->unk_11c = 0;
    {
        s32 y = data_0215ca54->f98;
        s32 x = data_0215ca54->f94;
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
    func_02034a3c((u8 *) arg0);
    if (arg0->unk_464 <= 5) {
        return;
    }
    func_020399d8((u8 *) arg0, 0x453);
}
