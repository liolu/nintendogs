#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

u16 func_ov006_02159460(void) {
    return ((Obj *) data_ov006_0215bb60)->unk_30;
}
