#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

s32 func_02022634(Obj *arg0) {
    return (s32) arg0->unk_8e;
}
