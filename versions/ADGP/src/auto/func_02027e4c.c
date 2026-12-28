#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;

s32 func_02027e4c(Obj *arg0, s32 arg1) {
    return (s32) M2C_FIELD((arg0->unk_9e8 + ((s32) ((arg1 + 0xE) << 0x10) >> 0xF)), s16 *, 0x18);
}
