#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

s32 func_02109760(void) {
    if (((Obj *) data_0215bd78)->unk_b8 == 0xA) {
        return 1;
    }
    return 0;
}
