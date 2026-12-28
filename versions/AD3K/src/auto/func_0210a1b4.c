#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

s32 func_0210a1b4(void) {
    if (((Obj *) data_0215ec98)->unk_b8 == 0xA) {
        return 1;
    }
    return 0;
}
