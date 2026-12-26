/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xd0];
    s32 unk_d0;
    u8 unk_d4[0x8];
    s32 unk_dc;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 unk_1c[0xc];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    u8 unk_34[0x3c];
    s32 unk_70;
    s16 unk_74;
    s16 unk_76;
    s16 unk_78;
    u8 unk_7a[0x6e];
    s32 unk_e8;
    s32 unk_ec;
    s16 unk_f0;
    s16 unk_f2;
    s32 unk_f4;
    s32 unk_f8;
    s32 unk_fc;
} Obj;

void *func_020038a8(void *, s32);
void func_ov009_0215abc0(void *, s32, s32);

void *func_ov009_0215ab00(void *arg0) {
    Obj *o;
    s32 i;
    Unk1 *q;

    o                   = (Obj *) ((u8 *) func_020038a8(arg0, 0x100));
    o->unk_00  = 0;
    o->unk_04  = 0;
    o->unk_08  = 0x800;
    o->unk_0c  = 0xDDB;
    o->unk_10 = 0x1555;
    o->unk_14 = 0x1000;
    o->unk_18 = 0x190000;
    o->unk_28 = 0;
    o->unk_2c = 0x1000;
    o->unk_30 = 0;
    o->unk_74 = 0x1400;
    o->unk_76 = 0;
    o->unk_78 = 0;
    o->unk_70 = 0x5000;
    func_ov009_0215abc0((u8 *) o + 8, 0x5000, 0);
    for (i = 0; i < 3; i++) {
        q                   = (Unk1 *) ((u8 *) o + i * 4);
        q->unk_d0 = 0;
        q->unk_dc = 0;
    }
    o->unk_e8 = 0;
    o->unk_ec = 0;
    o->unk_f0 = 0;
    o->unk_f2 = 0;
    o->unk_f4 = 0;
    o->unk_f8 = 0;
    o->unk_fc = 0;
    return (u8 *) o;
}
