#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

s32 func_020acc58(void) {
    if (data_021588a0 == NULL) {
        return 0;
    }
    if ((s32) ((Obj *) data_021588a0)->unk_12c > 0) {
        return 1;
    }
    return 0;
}
