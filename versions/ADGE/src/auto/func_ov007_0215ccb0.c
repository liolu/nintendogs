#include "m2c.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

extern void *data_ov007_0215e7fc;

s32 func_ov007_0215ccb0(void) {
    if (data_ov007_0215e7fc == NULL) {
        return 0;
    }
    if ((s32) ((Obj *) data_ov007_0215e7fc)->unk_12c > 0) {
        return 1;
    }
    return 0;
}
