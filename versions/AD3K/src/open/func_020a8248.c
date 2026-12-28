#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
s8 func_020a8248(void) {
    s32 idx     = ((Obj *) data_0215ca38)->unk_06;
    char *entry = ((char *) data_02131a1c) + idx * 0x1C;
    return entry[0x18];
}
