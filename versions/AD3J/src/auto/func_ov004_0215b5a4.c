/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

extern s32 data_021385d8[];
extern s32 data_021385d4[];
extern s32 data_021385d0[];

typedef struct {
    u8 pad_0[0x54];
    s32 unk_54;
    u8 pad_58[0x8];
    s32 unk_60;
    u8 pad_64[0x8];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Unk1;

typedef struct {
    u8 pad_0[0xe8];
    s16 unk_e8;
    u8 pad_ea[0x8fa];
    u16 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
    u8 pad_7c[0x8];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} G;
typedef struct {
    u8 pad_0[0x4];
    u8 *ent[7];
    s16 cnt;
    u8 pad_22[0x2];
} Tb;

extern s32 func_0201516c(void *, void *, void *);
extern s32 func_02031a70(void *);
extern void func_02099280(void *, void *, void *);
extern s32 func_ov004_02161f50(u8 *, void *);
extern u8 data_021520d0[];
extern Tb *data_0214b68c;
extern G *data_021554c8;

s32 func_ov004_0215b5a4(Obj *arg0) {
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    s32 var_r5 = 0;
    s16 h      = arg0->unk_e8;
    if (h >= 0x450 && h <= 0x469) {
        s16 i = data_021554c8->unk_7a;
        Unk1 *e;
        s32 t;
        if (i < 0 || data_0214b68c->cnt <= i) {
            e = (Unk1 *) NULL;
        } else {
            e = (Unk1 *) (data_0214b68c->ent[i]);
        }
        if ((u8 *) e != NULL && e->unk_96 == 8) {
            t = 1;
        } else {
            t = 0;
        }
        if (t != 0 && (data_021554c8->unk_84 & 1)) {
            u8 *e2;
            if (i < 0 || data_0214b68c->cnt <= i) {
                e2 = NULL;
            } else {
                e2 = data_0214b68c->ent[i];
            }
            if (e2 != NULL && func_ov004_02161f50(e2, sp0) != 0) {
                sp18[0] = ((Unk2 *) data_021520d0)->unk_54;
                sp18[1] = ((Unk2 *) data_021520d0)->unk_60;
                sp18[2] = ((Unk2 *) data_021520d0)->unk_6c;
                func_02099280(sp0, sp18, spC);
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
            a = *(s32 *) ((u8 *) data_021385d8 + *arg0->unk_9e4 * 0x64);
            b = func_02031a70((u8 *) arg0);
            c = func_02031a70((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0201516c((u8 *) arg0 + 0x360, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_021385d4 + *arg0->unk_9e4 * 0x64);
            b = func_02031a70((u8 *) arg0);
            c = func_02031a70((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0201516c((u8 *) arg0 + 0x39c, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
            a = *(s32 *) ((u8 *) data_021385d0 + *arg0->unk_9e4 * 0x64);
            b = func_02031a70((u8 *) arg0);
            c = func_02031a70((u8 *) arg0);
            s = (s32) (((s64) c * b + 0x800) >> 12);
            if (func_0201516c((u8 *) arg0 + 0x2f4, sp0, spC) < (s32) (((s64) s * a + 0x800) >> 12)) {
                var_r5 = 1;
            }
        }
    }
    if (var_r5 != 0) {
        s32 y = data_021554c8->unk_98;
        s32 x = data_021554c8->unk_94;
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
