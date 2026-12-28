#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

s32 func_02068cf0(void) {
    return (s32) ((Obj *) &data_0214f470)->unk_08;
}
