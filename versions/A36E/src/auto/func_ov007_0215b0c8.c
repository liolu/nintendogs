#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_ov007_0215b0c8(void) {
    if (data_ov007_0215bff0 != NULL) {
        return ((Obj *) data_ov007_0215bff0)->unk_04;
    }
    return 0;
}
