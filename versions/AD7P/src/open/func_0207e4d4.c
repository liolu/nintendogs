#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;
s32 func_0207e4d4(Obj *arg0) {
    s32 *p = (s32 *) ((s32) arg0 + 0x24);
    p[0]   = arg0->unk_18;
    p[2]   = 0;
    return 0;
}
