#include "m2c.h"

typedef struct {
    u8 unk_00[0x36];
    s16 unk_36;
} Obj;

extern void *data_0214da84;

s16 func_ov006_021601ac(void) {
    return ((Obj *) data_0214da84)->unk_36;
}
