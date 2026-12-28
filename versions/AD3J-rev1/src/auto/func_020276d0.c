#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

s32 func_020276d0(Obj *arg0) {
    return (s32) arg0->unk_88;
}
