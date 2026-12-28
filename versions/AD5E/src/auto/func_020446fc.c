#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Obj;

s32 func_020446fc(void) {
    return (s32) ((Obj *) data_0214daa4)->unk_04;
}
