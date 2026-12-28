#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_020d13c0(Obj *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->unk_08;
    if (temp_r1 <= 0) {
        return 0;
    }
    arg0->unk_08 = (s32) (temp_r1 - 1);
    arg0->unk_04 = 0;
    return 1;
}
