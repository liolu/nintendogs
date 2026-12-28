#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_ov007_021607cc(s32 arg0) {
    ((Obj *) data_ov007_02163ce0)->unk_14 = arg0;
}
