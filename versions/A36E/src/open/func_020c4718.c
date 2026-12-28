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

extern void func_02067760(Vec3 *, Vec3 *, Vec3 *);
extern void func_02006a20(Vec3 *, Vec3 *);
extern void func_01ff832c(void *, Vec3 *, Vec3 *, Vec3 *);
extern s32 func_0206784c(Vec3 *, void *);

void func_020c4718(Obj *arg0, void *arg1) {
    s32 *p = arg0->unk_214;
    Vec3 a, b, c;
    s32 x, y, z;

    z   = arg0->unk_d0;
    y   = arg0->unk_cc;
    x   = arg0->unk_c8;
    a.x = x;
    a.y = y;
    a.z = z;
    x   = arg0->unk_e0;
    z   = arg0->unk_e8;
    y   = arg0->unk_e4;
    c.x = x;
    c.y = y;
    c.z = z;
    x   = arg0->unk_d4;
    z   = arg0->unk_dc;
    y   = arg0->unk_d8;
    b.x = x;
    b.y = y;
    b.z = z;
    func_01ff832c(arg1, &a, &c, &c);
    func_02006a20(&c, &c);
    func_02067760(&b, &c, &a);
    arg0->unk_c8 = a.x;
    arg0->unk_cc = a.y;
    arg0->unk_d0 = a.z;
    arg0->unk_d4 = b.x;
    arg0->unk_d8 = b.y;
    arg0->unk_dc = b.z;
    arg0->unk_e0 = c.x;
    arg0->unk_e4 = c.y;
    arg0->unk_e8 = c.z;
    if (p[1] != 1) {
        return;
    }
    if (func_0206784c(&c, (u8 *) p + 0x28) <= 0xE66) {
        p[1] = p[1] + 1;
    }
}
