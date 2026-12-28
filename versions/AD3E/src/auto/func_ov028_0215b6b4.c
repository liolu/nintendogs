#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

void func_ov028_0215b6b4(s32 arg0) {
    ((Obj *) data_ov028_0215c030)->unk_18 = arg0;
}
