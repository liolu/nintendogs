#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

s32 func_0203523c(Obj *arg0) {
    if (arg0->unk_8b == 4) {
        return 1;
    }
    return 0;
}
