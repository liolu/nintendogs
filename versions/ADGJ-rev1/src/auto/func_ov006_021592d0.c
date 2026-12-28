#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_ov006_021592d0(s32 arg0) {
    ((Obj *) data_ov006_0215bb60)->unk_24 = arg0;
}
