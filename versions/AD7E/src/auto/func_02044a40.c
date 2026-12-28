#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_02044a40(s32 arg0) {
    ((Obj *) data_0214fb88)->unk_44 = arg0;
}
