#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_020e1788(void) {
    s32 r;

    r = func_02069098(((Obj *) data_02154cac)->unk_04, 0x64000);
    if (r >= 0x1000) {
        ((Obj *) data_02154cac)->unk_04 = 0;
        return 0x1000;
    }
    return r;
}
