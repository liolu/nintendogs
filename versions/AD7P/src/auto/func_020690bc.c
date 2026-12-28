#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

u16 func_020690bc(void) {
    return ((Obj *) &data_02151530)->unk_10;
}
