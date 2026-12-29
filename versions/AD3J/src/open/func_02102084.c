#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1434];
    s32 unk_1434;
} Obj;
s32 func_02102084(s16 arg0) {
    return ((Obj *) data_021569f0)->unk_1434 + 4 + arg0 * 0xa4;
}
