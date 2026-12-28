#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4e30];
    s16 unk_4e30;
} Obj;

s32 func_02088ecc(void) {
    return (s32) ((Obj *) data_02154228)->unk_4e30;
}
