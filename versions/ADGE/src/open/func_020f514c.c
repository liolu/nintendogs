#include "m2c.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    s16 unk_86;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x2a];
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
} Vec;

extern void func_02044980(s32);
extern s32 func_02068038(s32);
extern void func_01ff832c(s32, Vec *, Vec *, Vec *);
extern void func_02067ef8(Vec *, Vec *);
extern void func_0206810c(Vec *, Vec *, Vec *);
extern void *data_0215a064;

void func_020f514c(Obj *arg0) {
    s32 *p = arg0->unk_214;
    Vec c, b, a;
    s32 x, y, z;
    s16 ang;
    s32 w;

    func_02044980(arg0->unk_9c);
    if ((((Unk1 *) data_0215a064)->unk_84 & 1) == 0) {
        return;
    }
    if (p[1] <= 0) {
        return;
    }
    if (p[4] == 0) {
        return;
    }
    if (p[5] == 0) {
        return;
    }
    ang = ((Unk1 *) data_0215a064)->unk_86;
    w   = (-(s32) ang * func_02068038((s32) ((u8 *) p + 0x1C))) >> 8;
    z   = arg0->unk_d0;
    y   = arg0->unk_cc;
    x   = arg0->unk_c8;
    a.x = x;
    a.y = y;
    a.z = z;
    x   = arg0->unk_d4;
    z   = arg0->unk_dc;
    y   = arg0->unk_d8;
    b.x = x;
    b.y = y;
    b.z = z;
    x   = arg0->unk_e0;
    z   = arg0->unk_e8;
    y   = arg0->unk_e4;
    c.x = x;
    c.y = y;
    c.z = z;
    func_01ff832c(w, &a, &c, &c);
    func_02067ef8(&c, &c);
    func_0206810c(&b, &c, &a);
    arg0->unk_c8 = a.x;
    arg0->unk_cc = a.y;
    arg0->unk_d0 = a.z;
    arg0->unk_d4 = b.x;
    arg0->unk_d8 = b.y;
    arg0->unk_dc = b.z;
    arg0->unk_e0 = c.x;
    arg0->unk_e4 = c.y;
    arg0->unk_e8 = c.z;
}
