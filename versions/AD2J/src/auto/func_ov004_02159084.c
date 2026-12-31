/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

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
    u8 pad_0[0x128];
    u16 unk_128;
    s16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x8];
    u16 unk_136;
    u8 pad_138[0x18];
    s16 unk_150;
    u8 pad_152[0x336];
    s32 unk_488;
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

extern s32 func_0201516c(void *, void *, void *);
extern void func_02031478(void *, s32);
extern void func_02031820(void *, s32, s32);
extern s32 func_02031a70(void *);
extern s32 func_0203eb18(void *);
extern void func_02042d94(void *);
extern void func_02047bf8(void *, s32, s32);
extern void func_02047c30(void *, s32);
extern void func_02099280(void *, void *, void *);
extern s32 func_ov004_02161f50(u8 *, void *);
extern u8 data_021520d0[];
extern Tb *data_0214b68c;
extern G *data_021554c8;

void func_ov004_02159084(Obj *arg0) {
    Unk1 *e;
    s32 t;
    s32 v1;
    s16 i;
    s32 sp0[3];
    s32 spC[3];
    s32 sp18[3];
    arg0->unk_488 = arg0->unk_488 + 1;
    i             = data_021554c8->f7a;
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
    if (t != 0 && (data_021554c8->f84 & 1)) {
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
        s32 a = func_02031a70((u8 *) arg0);
        s32 b = func_02031a70((u8 *) arg0);
        s32 s = (s32) (((s64) b * a + 0x800) >> 12);
        if (func_0201516c((u8 *) arg0 + 0x378, sp0, spC) < (s32) (((s64) s * 0x802 + 0x800) >> 12)) {
            *(V3 *) ((u8 *) arg0 + 0x444) = *(V3 *) sp0;
            arg0->unk_488                 = 0;
        }
    }
    *(V3 *) ((u8 *) arg0 + 0x3d8) = *(V3 *) (data_021554c8->f1c + 0x30);
    if (arg0->unk_150 == 0x21B && func_0203eb18((u8 *) arg0) != 0) {
        func_02047bf8((u8 *) arg0, 0, 0x2F);
    }
    if (data_021554c8->f84 & 1) {
        v1 = data_021554c8->f94;
        t  = data_021554c8->f98;
        if (t <= 0) {
            t = -t;
        }
        if (v1 <= 0) {
            v1 = -v1;
        }
        if (v1 + t > 10) {
            func_02031820((u8 *) arg0, 1, 0x1E);
        } else {
            arg0->unk_136 = arg0->unk_136 + 1;
            if (arg0->unk_136 >= 0x3CU) {
                arg0->unk_136 = 0;
                func_02031478((u8 *) arg0, -0x14);
            }
            func_02031820((u8 *) arg0, 1, -10);
        }
    }
    if (!(data_021554c8->f84 & 1)) {
        arg0->unk_128 = arg0->unk_128 + 1;
    } else {
        arg0->unk_128 = 0;
    }
    arg0->unk_12a = 0;
    {
        s32 y = data_021554c8->f98;
        s32 x = data_021554c8->f94;
        u16 c;
        if (y <= 0) {
            y = -y;
        }
        if (x <= 0) {
            x = -x;
        }
        if (x + y > 2) {
            arg0->unk_12c = 0xC;
        } else {
            c = arg0->unk_12c;
            if (c != 0) {
                arg0->unk_12c = c - 1;
            }
        }
    }
    func_02042d94((u8 *) arg0);
    if (arg0->unk_488 <= 5) {
        return;
    }
    func_02047c30((u8 *) arg0, 0x452);
}
