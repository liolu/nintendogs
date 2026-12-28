#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Obj;

s32 func_0204496c(void) {
    return (s32) ((Obj *) data_0214daa4)->unk_07;
}
