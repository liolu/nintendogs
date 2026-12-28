#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1116c];
    s32 unk_11168;
} Obj;

s32 func_02108754(void) {
    return ((Obj *) data_0215bd78)->unk_11168;
}
