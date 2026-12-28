#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

s32 func_0208a548(Obj *arg0) {
    return arg0->unk_38;
}
