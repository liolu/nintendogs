#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 unk_00[0xC];
    Vec3 vec;
    u16 f18;
    u16 f1a;
    s32 f1c;
} B9d20;

extern u8 data_021490a8[];
extern u8 data_021245cc[];
extern u8 data_0214affc[];
extern u8 data_021490ac[];
extern B9d20 data_021560c4;

void func_020692f0(void *a, void *b, s32 c);
void func_01ff832c(s32 a, void *b, void *c, void *d);
s32 func_020069bc(void *a, void *b);
void func_02119994(void *a, void *b);
void func_02119bf0(void *a, void *b);

void func_021195ac(M2C_UNK arg0, u8 *arg1) {
    Vec3 v0, v1, v2;
    B9d20 *o = &data_021560c4;
    s32 d2, d1;
    s32 m;
    s64 len;
    s32 res;

    *(Vec3 *) &v0 = *(Vec3 *) (arg1 + 0x48);
    v0.y          = 0;
    func_020692f0(&v0, &v0, 0);
    v1.x = v0.z;
    v1.y = 0;
    v1.z = -v0.x;
    v2.x = 0;
    v2.y = 0x1000;
    v2.z = 0;
    m    = *(s32 *) data_021490a8;
    switch (m) {
        case 0:
            d1 = 0x10;
            d2 = 0x66;
            break;
        case 1:
            d1 = 0x100;
            d2 = 0x400;
            break;
    }
    if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x100)) {
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x40)) {
            func_01ff832c(0x400, &v0, o, o);
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x80)) {
            func_01ff832c(-0x400, &v0, o, o);
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x20)) {
            func_01ff832c(0x400, &v1, o, o);
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x10)) {
            func_01ff832c(-0x400, &v1, o, o);
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x400)) {
            func_01ff832c(0x400, &v2, o, o);
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x800)) {
            func_01ff832c(-0x400, &v2, o, o);
        }
    } else {
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x20)) {
            o->f1a -= d1;
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x10)) {
            o->f1a += d1;
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x80)) {
            o->f18 -= d1;
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x40)) {
            o->f18 += d1;
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x400)) {
            o->f1c -= d2;
        }
        if ((u16) (((Obj *) data_0214affc)->unk_02 & 0x800)) {
            o->f1c += d2;
        }
        if (o->f1c <= 0x1000) {
            o->f1c = 0x1000;
        }
        if ((u32) o->f18 > 0x3F00 && (u32) o->f18 <= 0x8000) {
            o->f18 = 0x3F00;
        } else if ((u32) o->f18 < 0xC100 && (u32) o->f18 > 0x8000) {
            o->f18 = 0xC100;
        }
    }
    len = (s64) o->vec.x * o->vec.x + (s64) o->vec.y * o->vec.y + (s64) o->vec.z * o->vec.z;
    if (len < *(s64 *) data_021245cc) {
        res = 0;
    } else {
        res = func_020069bc(&o->vec, &o->vec);
    }
    if (res == 0) {
        o->vec.x = 0;
        o->vec.y = 0x1000;
        o->vec.z = 0;
    }
    func_02119994(o, data_021490ac);
    func_02119bf0(data_021490ac, arg1);
}
