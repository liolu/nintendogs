#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s16 unk_30;
} Obj;

s16 func_ov006_02162068(void) {
    return ((Obj *) data_0214fc88)->unk_30;
}
