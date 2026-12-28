#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_020274c8(Obj *arg0) {
    return (s32) (s16) arg0->unk_484;
}
