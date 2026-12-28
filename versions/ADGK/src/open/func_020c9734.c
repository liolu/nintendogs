#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x22];
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 func_01ffd77c(s16 arg0);
s32 func_0203fd70();
void func_020bf880(M2C_UNK arg0);
s32 func_0202f284(s32 arg0);
s32 func_020c6fc0(M2C_UNK arg0);
s32 func_020c70b4(M2C_UNK arg0);
M2C_UNK func_0209e684(M2C_UNK arg0, M2C_UNK arg1);

void func_020c9734(Obj *arg0) {
    s32 temp_r4;
    Vec3 v;

    temp_r4 = func_01ffd77c(arg0->unk_98);
    func_0203fd70(0);
    func_020bf880((M2C_UNK) arg0);
    if (((Unk1 *) data_0215ca54)->unk_84 & 1) {
        v            = M2C_FIELD(data_0215ca54, Vec3 *, 0x9c);
        arg0->unk_bc = (arg0->unk_bc >> 1) + (v.x >> 1);
        arg0->unk_c0 = (arg0->unk_c0 >> 1) + (v.y >> 1);
        arg0->unk_c4 = (arg0->unk_c4 >> 1) + (v.z >> 1);
    }
    if (!(((Unk1 *) data_0215ca54)->unk_84 & 1)) {
        func_020c6fc0((M2C_UNK) arg0);
    } else {
        if (func_0202f284(temp_r4) != 0) {
            return;
        }
        func_020c70b4((M2C_UNK) arg0);
        func_0209e684((M2C_UNK) arg0 + 0x190, 6);
    }
}
