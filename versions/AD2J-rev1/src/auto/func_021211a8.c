#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

s32 func_021211a8(void) {
    if (data_02157b60 == NULL) {
        return 0;
    }
    if ((s32) ((Obj *) data_02157b60)->unk_12c > 0) {
        return 1;
    }
    return 0;
}
