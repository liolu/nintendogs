#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
} Obj;

extern void *data_ov028_0215c030;

u16 func_ov028_0215b77c(void) {
    return ((Obj *) data_ov028_0215c030)->unk_24;
}
