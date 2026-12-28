#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
} Obj;

s32 func_0202e304(Obj *arg0) {
    if ((s32) arg0->unk_8d >= 5) {
        return 1;
    }
    return 0;
}
