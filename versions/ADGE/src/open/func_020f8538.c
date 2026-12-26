#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x26];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0x128];
    s32 *unk_214;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern s64 data_02124d28;
void func_020b103c(s32, s32, s32, s32);
void func_02006a20(Vec3 *, Vec3 *);
void func_01ff832c(s32, Vec3 *, Vec3 *, Vec3 *);
void func_0206810c(Vec3 *, Vec3 *, Vec3 *);

void func_020f8538(Obj *arg0, s32 arg1) {
    s32 *p = arg0->unk_214;
    Vec3 t1;
    Vec3 t2;
    Vec3 t3;
    Vec3 v;
    s64 mag;
    s32 x;
    s32 y;
    s32 z;
    s32 n;

    func_020b103c((s32) arg0, arg1, 0x333, 0);
    p[2] -= p[2] >> 4;
    v    = *(Vec3 *) ((s32) arg0 + 0xBC);
    mag  = (s64) v.x * v.x + (s64) v.y * v.y + (s64) v.z * v.z;
    z    = arg0->unk_d0;
    y    = arg0->unk_cc;
    x    = arg0->unk_c8;
    t1.x = x;
    t1.y = y;
    t1.z = z;
    z    = arg0->unk_e8;
    y    = arg0->unk_e4;
    x    = arg0->unk_e0;
    t3.x = x;
    t3.y = y;
    t3.z = z;
    z    = arg0->unk_dc;
    y    = arg0->unk_d8;
    x    = arg0->unk_d4;
    t2.x = x;
    t2.y = y;
    t2.z = z;
    if (mag >= data_02124d28) {
        func_02006a20(&v, &v);
    }
    if (p[2] > 0) {
        func_01ff832c(-410, &v, &t3, &t3);
    } else {
        func_01ff832c(410, &v, &t3, &t3);
    }
    func_02006a20(&t3, &t3);
    func_0206810c(&t2, &t3, &t1);
    func_0206810c(&t1, &t2, &t3);
    arg0->unk_c8 = t1.x;
    arg0->unk_cc = t1.y;
    arg0->unk_d0 = t1.z;
    arg0->unk_d4 = t2.x;
    arg0->unk_d8 = t2.y;
    arg0->unk_dc = t2.z;
    arg0->unk_e0 = t3.x;
    arg0->unk_e4 = t3.y;
    arg0->unk_e8 = t3.z;
    n                      = p[2];
    if (n <= 0) {
        n = -n;
    }
    if (n > 0xa4) {
        p[14] = 1;
    }
    if (arg0->unk_a0 == 0x3C) {
        arg0->unk_a0 = 0;
    }
}
