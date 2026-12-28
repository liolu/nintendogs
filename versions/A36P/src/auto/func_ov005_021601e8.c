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
    u16 unk_11c;
    u16 unk_11e;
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

extern s32 func_0200b8a0(void *, void *, void *);
extern s32 func_02028130(void *);
extern void func_02067e68(void *, void *, void *);
extern s32 func_ov005_02167268(u8 *, void *);
extern u8 data_02152cd8[];
extern Tb *data_02159468;
extern G *data_02159444;

void func_ov005_021601e8(Obj *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    s16 i;
    Unk1 *e;
    s32 t;
    if (!(data_02159444->f84 & 1)) {
        arg0->unk_11a = arg0->unk_11a + 1;
    } else {
        arg0->unk_11a = 0;
    }
    arg0->unk_11c = arg0->unk_11c + 1;
    i             = data_02159444->f7a;
    if (i < 0 || data_02159468->cnt <= i) {
        e = (Unk1 *) NULL;
    } else {
        e = (Unk1 *) (data_02159468->ent[i]);
    }
    if ((u8 *) e != NULL && e->unk_96 == 8) {
        t = 1;
    } else {
        t = 0;
    }
    if (t != 0 && (data_02159444->f84 & 1)) {
        u8 *e2;
        if (i < 0 || data_02159468->cnt <= i) {
            e2 = NULL;
        } else {
            e2 = data_02159468->ent[i];
        }
        if (e2 != NULL && func_ov005_02167268(e2, sp0) != 0) {
            sp18[0] = ((Unk2 *) data_02152cd8)->unk_54;
            sp18[1] = ((Unk2 *) data_02152cd8)->unk_60;
            sp18[2] = ((Unk2 *) data_02152cd8)->unk_6c;
            func_02067e68(sp0, sp18, spC);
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
            s32 a = func_02028130((u8 *) arg0);
            s32 b = func_02028130((u8 *) arg0);
            s32 s = (s32) (((s64) b * a + 0x800) >> 12);
            if (func_0200b8a0(arg1, sp0, spC) < (s32) (((s64) s * arg2 + 0x800) >> 12)) {
                arg0->unk_11c = 0;
            }
        }
        if (arg3 != 0) {
            s32 a = func_02028130((u8 *) arg0);
            s32 b = func_02028130((u8 *) arg0);
            s32 s = (s32) (((s64) b * a + 0x800) >> 12);
            if (func_0200b8a0(arg3, sp0, spC) < (s32) (((s64) s * arg4 + 0x800) >> 12)) {
                arg0->unk_11c = 0;
            }
        }
    }
    {
        s32 y = data_02159444->f98;
        s32 x = data_02159444->f94;
        u16 c;
        if (y <= 0) {
            y = -y;
        }
        if (x <= 0) {
            x = -x;
        }
        if (x + y > 2) {
            arg0->unk_11e = arg0->unk_11e + 1;
            return;
        }
        c = arg0->unk_11e;
        if (c > 0x14U) {
            arg0->unk_11e = c - 0x14;
            return;
        }
        arg0->unk_11e = 0;
    }
}
