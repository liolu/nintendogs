#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    void *unk_20;
} Obj;

s32 func_02007568(s32, s32);
void func_020313bc(s32, s16);
s32 func_02031554(s32);
void func_0202aad8(s32);
void func_0202ad90(s32);

void func_02008eb8(s32 p) {
    s32 i;
    s32 *seed;
    s32 r;
    u16 v;

    for (i = 0; i < M2C_FIELD(((Obj *) data_02151e7c)->unk_20, s16 *, 0x2E); i = (s16) (i + 1)) {
        if (func_02007568(0xB, i) != 0) {
            func_020313bc(p, (s16) (i + 0xD));

            seed  = data_02151e84;
            r     = *seed * 0x10DCD + 1;
            *seed = r;
            v     = (u16) (((u32) (u16) r * 5) >> 16);
            if (v == 0) {
                break;
            }
        }
    }

    if (func_02031554(p) != 0) {
        func_0202aad8(p);
    } else {
        func_0202ad90(p);
    }
}
