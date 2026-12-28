#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Obj;

void func_02110090(void) {
    ((Obj *) data_0215b8b4)->unk_4868 = 1;
}
