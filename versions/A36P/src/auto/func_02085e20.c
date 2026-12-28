#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

s32 func_02085e20(Obj *arg0) {
    return (s32) arg0->unk_06;
}
