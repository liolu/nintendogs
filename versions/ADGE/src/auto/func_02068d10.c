#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Obj;

u16 func_02068d10(void) {
    return ((Obj *) &data_0214f450)->unk_0e;
}
