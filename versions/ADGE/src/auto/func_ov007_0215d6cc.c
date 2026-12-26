#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

extern void *data_ov007_0215e8cc;

s32 func_ov007_0215d6cc(void) {
    if (data_ov007_0215e8cc != NULL) {
        return ((Obj *) data_ov007_0215e8cc)->unk_04;
    }
    return 0;
}
