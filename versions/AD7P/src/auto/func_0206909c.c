#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

s32 func_0206909c(void) {
    return (s32) ((Obj *) &data_02151530)->unk_0a;
}
