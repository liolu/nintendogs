#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

s32 func_ov007_0215a74c(void) {
    if (data_ov007_0215bf24 == NULL) {
        return 0;
    }
    if ((s32) ((Obj *) data_ov007_0215bf24)->unk_12c > 0) {
        return 1;
    }
    return 0;
}
