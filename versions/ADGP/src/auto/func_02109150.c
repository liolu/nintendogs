#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x508c];
    s32 unk_508c;
} Obj;

void func_02109150(s32 arg0) {
    ((Obj *) data_0215bca8)->unk_508c = arg0;
}
