#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

s32 func_02038060(Obj *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0->unk_9e8, s32 *, 0xC);
    if (temp_r1 < 0xCCD) {
        return 0;
    }
    if (temp_r1 <= 0x119A) {
        return 1;
    }
    return 2;
}
