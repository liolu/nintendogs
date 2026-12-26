#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
extern void *data_0215a03c;
s32 func_0210585c(void) {
    s32 r;

    r = func_02067ca0(((Obj *) data_0215a03c)->unk_04, 0x64000);
    if (r >= 0x1000) {
        ((Obj *) data_0215a03c)->unk_04 = 0;
        return 0x1000;
    }
    return r;
}
