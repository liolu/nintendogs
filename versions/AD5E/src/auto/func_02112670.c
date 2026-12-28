#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11164];
    u8 unk_11164;
} Obj;

s32 func_02112670(void) {
    return (s32) ((Obj *) data_02159f08)->unk_11164;
}
