#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Obj;

u16 func_020690cc(void) {
    return ((Obj *) &data_02151530)->unk_0e;
}
