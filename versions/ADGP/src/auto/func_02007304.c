#include "engine.h"
#include "m2c.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
} Obj;

s32 func_02007304(Obj *arg0) {
    u32 temp_r0;
    u32 temp_r1;

    if ((u32) arg0->unk_00 >= 0x64U) {
        return 0;
    }
    temp_r1 = arg0->unk_04;
    if ((temp_r1 < 1U) || (temp_r1 > 0xCU)) {
        return 0;
    }
    temp_r0 = arg0->unk_08;
    if ((temp_r0 < 1U) || (temp_r0 > 0x1FU)) {
        return 0;
    }
    return 1;
}
