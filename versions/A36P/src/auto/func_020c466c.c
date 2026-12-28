#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x1e];
    s32 unk_c0;
} Obj;

s32 func_020c466c(Obj *arg0) {
    if (((u32) arg0->unk_a0 > 0x78U) && ((s32) arg0->unk_c0 > 0xA000)) {
        return 1;
    }
    return 0;
}
