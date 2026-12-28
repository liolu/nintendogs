#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Obj;

void func_0209313c(s32 arg0) {
    ((Obj *) data_021577c4)->unk_08 = (s16) arg0;
}
