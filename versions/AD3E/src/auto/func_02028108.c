#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;

s32 func_02028108(Obj *arg0) {
    return (s32) *arg0->unk_9e8;
}
