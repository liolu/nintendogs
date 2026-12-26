#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
} Obj;

extern void *data_0214da84;

s16 func_ov006_021601c0(void) {
    return ((Obj *) data_0214da84)->unk_34;
}
