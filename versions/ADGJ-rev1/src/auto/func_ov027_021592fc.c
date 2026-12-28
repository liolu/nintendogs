#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
} Obj;

u16 func_ov027_021592fc(void) {
    return ((Obj *) data_ov027_02159bb0)->unk_24;
}
