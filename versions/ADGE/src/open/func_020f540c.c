#include "m2c.h"

typedef struct {
    u8 unk_00[0xc8];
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

extern void func_0206810c(Vec3 *, Vec3 *, Vec3 *);
extern void func_02006a20(Vec3 *, Vec3 *);

void func_020f540c(Obj *arg0) {
    s32 *p = arg0->unk_214;
    Vec3 a, b, c;
    s32 x, y, z;
    s32 zero = 0;

    x   = arg0->unk_c8;
    z   = arg0->unk_d0;
    y   = arg0->unk_cc;
    a.x = x;
    a.y = y;
    a.z = z;
    x   = arg0->unk_d4;
    z   = arg0->unk_dc;
    y   = arg0->unk_d8;
    b.x = x;
    b.y = y;
    b.z = z;
    func_0206810c(&a, &b, &c);
    func_02006a20(&a, &a);
    func_02006a20(&c, &c);
    func_0206810c(&c, &a, &b);
    arg0->unk_c8 = a.x;
    arg0->unk_cc = a.y;
    arg0->unk_d0 = a.z;
    arg0->unk_d4 = b.x;
    arg0->unk_d8 = b.y;
    arg0->unk_dc = b.z;
    arg0->unk_e0 = c.x;
    arg0->unk_e4 = c.y;
    arg0->unk_e8 = c.z;
    p[7]                   = zero;
    p[8]                   = zero;
    p[9]                   = zero;
}
