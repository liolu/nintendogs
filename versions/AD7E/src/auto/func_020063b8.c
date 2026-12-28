#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
} Obj;

void func_020063b8(s32 arg0, s32 arg1, s32 arg2) {
    ((Obj *) &data_0214f700)->unk_0c = (s16) arg0;
    ((Obj *) &data_0214f700)->unk_0e = (s16) arg1;
    ((Obj *) &data_0214f700)->unk_10 = (s16) arg2;
}
