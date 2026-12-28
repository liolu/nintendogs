#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

u16 func_02068cc0(void) {
    return ((Obj *) &data_0214f470)->unk_06;
}
