#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Obj;

s16 func_ov006_02161f94(void) {
    return ((Obj *) data_0214f384)->unk_32;
}
