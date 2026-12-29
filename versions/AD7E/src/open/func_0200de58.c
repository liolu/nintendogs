#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    void *unk_20;
} Obj;

s32 func_0200c508(s32, s32);
void func_0203635c(s32, s16);
s32 func_020364f4(s32);
void func_0202fa78(s32);
void func_0202fd30(s32);

void func_0200de58(s32 p) {
    s32 i;
    s32 *seed;
    s32 r;
    u16 v;

    for (i = 0; i < M2C_FIELD(((Obj *) data_0214fb80)->unk_20, s16 *, 0x2E); i = (s16) (i + 1)) {
        if (func_0200c508(0xB, i) != 0) {
            func_0203635c(p, (s16) (i + 0xD));

            seed  = data_0214fb88;
            r     = *seed * 0x10DCD + 1;
            *seed = r;
            v     = (u16) (((u32) (u16) r * 5) >> 16);
            if (v == 0) {
                break;
            }
        }
    }

    if (func_020364f4(p) != 0) {
        func_0202fa78(p);
    } else {
        func_0202fd30(p);
    }
}
