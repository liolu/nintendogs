#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x13];
    s8 unk_13;
} Obj;

s32 func_0204499c(void) {
    if (((Obj *) data_0214f464)->unk_13 == 3) {
        return 1;
    }
    return 0;
}
