#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
} Obj;

void func_020bd56c(s32 arg0, s32 arg1) {
    ((Obj *) data_021592cc)->unk_30 = arg0;
    ((Obj *) data_021592cc)->unk_34 = arg1;
}
