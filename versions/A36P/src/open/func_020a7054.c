#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
s8 func_020a7054(void) {
    s32 idx     = ((Obj *) data_02159428)->unk_06;
    char *entry = ((char *) data_0212f720) + idx * 0x1C;
    return entry[0x18];
}
