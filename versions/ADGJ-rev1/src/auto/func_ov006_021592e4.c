#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

void func_ov006_021592e4(s32 arg0) {
    ((Obj *) data_ov006_0215bb60)->unk_20 = arg0;
}
