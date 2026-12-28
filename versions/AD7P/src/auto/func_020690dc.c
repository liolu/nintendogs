#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

u16 func_020690dc(void) {
    return ((Obj *) &data_02151530)->unk_04;
}
