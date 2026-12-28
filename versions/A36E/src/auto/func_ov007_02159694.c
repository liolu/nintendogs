#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_ov007_02159694(s32 arg0) {
    ((Obj *) data_ov007_0215bf20)->unk_24 = arg0;
}
