#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

u16 func_02099d30(void) {
    return ((Obj *) &data_02150750)->unk_04;
}
