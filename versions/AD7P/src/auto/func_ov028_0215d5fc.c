#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
} Obj;

u16 func_ov028_0215d5fc(void) {
    return ((Obj *) data_ov028_0215deb0)->unk_24;
}
