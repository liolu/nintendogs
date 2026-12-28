#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
} Obj;

s32 func_ov028_0215f9f8(void) {
    return ((Obj *) data_ov028_02160e14)->unk_108;
}
