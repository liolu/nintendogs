#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

s32 func_020231a8(Obj *arg0) {
    return (s32) M2C_FIELD(arg0->unk_9e8, s16 *, 6);
}
