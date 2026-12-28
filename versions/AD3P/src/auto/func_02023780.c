#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf6];
    s16 unk_f6;
} Obj;

s32 func_02023780(Obj *arg0) {
    return (s32) arg0->unk_f6;
}
