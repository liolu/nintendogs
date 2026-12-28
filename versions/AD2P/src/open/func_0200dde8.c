#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    void *unk_20;
} Obj;

s32 func_0200c498(s32, s32);
void func_020362ec(s32, s16);
s32 func_02036484(s32);
void func_0202fa08(s32);
void func_0202fcc0(s32);

void func_0200dde8(s32 p) {
    s32 i;
    s32 *seed;
    s32 r;
    u16 v;

    for (i = 0; i < M2C_FIELD(((Obj *) data_0214f37c)->unk_20, s16 *, 0x2E); i = (s16) (i + 1)) {
        if (func_0200c498(0xB, i) != 0) {
            func_020362ec(p, (s16) (i + 0xD));

            seed  = data_0214f384;
            r     = *seed * 0x10DCD + 1;
            *seed = r;
            v     = (u16) (((u32) (u16) r * 5) >> 16);
            if (v == 0) {
                break;
            }
        }
    }

    if (func_02036484(p) != 0) {
        func_0202fa08(p);
    } else {
        func_0202fcc0(p);
    }
}
