#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e];
    s8 unk_9e;
    u8 unk_9f[0x4b];
    s16 unk_ea;
    u8 unk_ec[0x374];
    s32 unk_460;
    u8 unk_464[0x4b4];
    s32 unk_918;
    u8 unk_91c[0xcc];
    void *unk_9e8;
} Unk2;

typedef struct {
    void *unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    u8 unk_30[0x4];
    s32 unk_34;
    u8 unk_38[0x4];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    u8 unk_60[0x28];
    s16 unk_88;
} Obj;

extern u8 data_0214da84[];

typedef struct {
    s32 x, y, z;
} V3;

typedef struct {
    s32 m[4];
} M4;

typedef struct {
    M4 m[3];
} M3x4;

typedef struct {
    u8 unk_00[0x3C];
    M3x4 mat;
} Node3C;

void func_0206810c(V3 *a, V3 *b, V3 *c);
void func_01ff8980(s32);
void func_02068270(s32, s32, s32);
M2C_UNK func_01ffe160(M2C_UNK);

static inline void copy_mat(M3x4 *dst, M3x4 *src) {
    *dst = *src;
}

M2C_UNK func_0203e3b4(s32 arg0) {
    s32 i;
    s32 flag;
    u8 *p;
    V3 tmp;
    V3 c;
    V3 a;
    V3 b;
    s32 v;

    i = ((Obj *) arg0)->unk_88;
    if ((i < 0) || (i >= 3)) {
        p = NULL;
    } else {
        p = (u8 *) M2C_FIELD((u8 *) ((Unk1 *) data_0214da84)->unk_00 + i * 4, void **, 0x54);
    }
    if (p == NULL) {
        goto invalid;
    }
    if (((Unk2 *) p)->unk_ea == 0x47A) {
        goto invalid;
    }
    if (((Unk2 *) p)->unk_ea == 0x47F) {
        goto invalid;
    }
    flag                         = 0;
    ((Obj *) arg0)->unk_20 = ((Obj *) arg0)->unk_20 & ~1;
    v                            = (s32) (((s64) M2C_FIELD(((Unk2 *) p)->unk_9e8, s32 *, 8) * 0xB54 + 0x800) >> 12);
    ((Obj *) arg0)->unk_24 = v;
    ((Obj *) arg0)->unk_28 = v;
    ((Obj *) arg0)->unk_2c = v;
    if (((Unk2 *) p)->unk_9e != 0) {
        goto set;
    }
    if (((Unk2 *) p)->unk_460 >= 0x1000) {
        goto test;
    }
set:
    flag = 1;
test:
    if (flag) {
        a.x = 0;
        a.y = 0x1000;
        a.z = 0;
        b   = *(V3 *) (p + 0x1A4);
        func_0206810c(&a, &b, &c);
        func_01ff8980((s32) &c);
        func_0206810c(&c, &a, &b);
        ((Obj *) arg0)->unk_3c = c.x;
        ((Obj *) arg0)->unk_40 = c.y;
        ((Obj *) arg0)->unk_44 = c.z;
        ((Obj *) arg0)->unk_48 = a.x;
        ((Obj *) arg0)->unk_4c = a.y;
        ((Obj *) arg0)->unk_50 = a.z;
        ((Obj *) arg0)->unk_54 = b.x;
        ((Obj *) arg0)->unk_58 = b.y;
        ((Obj *) arg0)->unk_5c = b.z;
    } else {
        ((Node3C *) arg0)->mat = ((Node3C *) p)->mat;
    }
    *(V3 *) (arg0 + 0x30) = *(V3 *) (p + 0x33C);
    tmp                   = *(V3 *) (p + 0x934);
    func_02068270(arg0 + 0x30, (s32) &tmp, arg0 + 0x30);
    ((Obj *) arg0)->unk_34 = ((Unk2 *) p)->unk_918;
    goto end;

invalid:
    ((Obj *) arg0)->unk_20 = ((Obj *) arg0)->unk_20 | 1;
end:
    return func_01ffe160(arg0);
}
