#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
s32 func_020b0e74(s32);
s32 func_020af480(void) {
    Obj *base  = (Obj *) ((s8 *) data_02153740);
    s32 result = 0;

    if (base->unk_a8 == 5) {
        result = func_020b0e74(3);
    }
    return result;
}
