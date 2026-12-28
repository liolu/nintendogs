#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

s32 func_02003068(void) {
    return ((Obj *) &data_0214ee60)->unk_34;
}
