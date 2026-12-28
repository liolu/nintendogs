#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_02069118(void) {
    return (s32) ((Obj *) &data_02150d50)->unk_02;
}
