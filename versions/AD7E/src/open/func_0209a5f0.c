#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x7a];
    s16 unk_9c;
    u8 unk_9e[0x176];
    s32 unk_214;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern void func_020927cc(s32);
extern s32 func_02044d10(s16);
extern void func_02093418(s32, void *, s32);
extern void func_01ff832c(s32, Vec *, Vec *, Vec *);
extern void func_020685f8(Vec *, Vec *, Vec *);

void func_0209a5f0(Obj *arg0) {
    Vec u;
    s16 i;
    Vec *p;
    Vec *trail;
    Vec v;
    unsigned t;
    Vec w;

    trail = (Vec *) arg0->unk_214;
    func_020927cc((s32) arg0);
    arg0->unk_20 |= 0x10;
    func_02044d10(arg0->unk_9c);
    func_02093418((s32) arg0, &u, 0x1A000);
    v.x = ((Unk1 *) &data_02153368)->unk_4c;
    v.y = ((Unk1 *) &data_02153368)->unk_58;
    v.z = ((Unk1 *) &data_02153368)->unk_64;
    func_01ff832c(0x3000, &v, &u, &v);
    p   = trail;
    v.y = 0;
    for (i = 0; i < 0xB; i = (s16) (i + 1)) {
        func_020685f8(&v, &u, &w);
        t = (i << 12) / 11;
        func_01ff832c(t, &w, &u, p);
        p[11].x = 0;
        p[11].y = 0;
        p[11].z = 0;
        p++;
    }
    trail[22].x = 0;
}
