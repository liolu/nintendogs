#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x122];
    u16 unk_122;
} Obj;

s32 func_02027488(Obj *arg0) {
    return (s32) arg0->unk_122;
}
