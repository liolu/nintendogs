#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    u16 unk_28;
} Obj;

s32 func_020d5284(void) {
    return (s32) ((Obj *) data_021594d0)->unk_28;
}
