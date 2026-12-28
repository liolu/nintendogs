#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

s32 func_020690d8(void) {
    return (s32) ((Obj *) &data_02150d50)->unk_08;
}
