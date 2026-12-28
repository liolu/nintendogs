#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s16 unk_30;
} Obj;

s16 func_ov006_02165048(void) {
    return ((Obj *) data_02151e84)->unk_30;
}
