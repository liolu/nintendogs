#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

u16 func_0206908c(void) {
    return ((Obj *) &data_02151530)->unk_0c;
}
