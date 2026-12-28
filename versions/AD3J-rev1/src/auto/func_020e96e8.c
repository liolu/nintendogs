#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

s32 func_020e96e8(void) {
    if (((Obj *) &data_02154cb8)->unk_38 != 0) {
        return 0;
    }
    ((Obj *) &data_02154cb8)->unk_38 = 1;
    return 1;
}
