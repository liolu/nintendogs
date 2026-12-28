#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
s32 func_020fadb0(s32);
s32 func_020f9390(void) {
    Obj *base  = (Obj *) ((s8 *) data_02159eb4);
    s32 result = 0;

    if (base->unk_a8 == 5) {
        result = func_020fadb0(3);
    }
    return result;
}
