#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
} Obj;

s32 func_020364dc(Obj *arg0) {
    if (arg0->unk_13e == 0xA) {
        return 1;
    }
    return 0;
}
