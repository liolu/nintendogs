#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_02034c44(Obj *arg0) {
    if ((u32) (u16) (s16) (arg0->unk_ea + 0xFFFFFBD4) <= 1U) {
        return 1;
    }
    return 0;
}
