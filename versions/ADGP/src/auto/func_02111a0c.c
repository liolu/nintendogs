#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c844;
} Obj;

void func_02111a0c(void) {
    ((Obj *) data_0215bca8)->unk_c844 = 4;
}
