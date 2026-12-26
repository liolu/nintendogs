#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x11164];
    u8 unk_11164;
} Obj;

extern void *data_02159e70;

s32 func_020e1a70(void) {
    return (s32) ((Obj *) data_02159e70)->unk_11164;
}
