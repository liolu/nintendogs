#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
} Obj;

s32 func_ov026_02157578(void) {
    return ((Obj *) data_ov026_02158994)->unk_108;
}
