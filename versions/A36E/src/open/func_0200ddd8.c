#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    void *unk_20;
} Obj;

s32 func_0200c488(s32, s32);
void func_02035eec(s32, s16);
s32 func_02036084(s32);
void func_0202f608(s32);
void func_0202f8c0(s32);

void func_0200ddd8(s32 p) {
    s32 i;
    s32 *seed;
    s32 r;
    u16 v;

    for (i = 0; i < M2C_FIELD(((Obj *) data_0214b8fc)->unk_20, s16 *, 0x2E); i = (s16) (i + 1)) {
        if (func_0200c488(0xB, i) != 0) {
            func_02035eec(p, (s16) (i + 0xD));

            seed  = data_0214b904;
            r     = *seed * 0x10DCD + 1;
            *seed = r;
            v     = (u16) (((u32) (u16) r * 5) >> 16);
            if (v == 0) {
                break;
            }
        }
    }

    if (func_02036084(p) != 0) {
        func_0202f608(p);
    } else {
        func_0202f8c0(p);
    }
}
