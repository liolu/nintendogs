#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;

s16 func_02028014(Obj *arg0, s32 arg1) {
    return M2C_FIELD((arg0->unk_9e8 + ((s32) ((arg1 + 5) << 0x10) >> 0xF)), s16 *, 0x50);
}
