#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

u16 func_02099ce0(void) {
    return ((Obj *) &data_02150750)->unk_0c;
}
