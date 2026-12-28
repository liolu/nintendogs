#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
} Obj;

s32 func_ov005_02162938(void) {
    return ((Obj *) data_ov005_02165fa4)->unk_88;
}
