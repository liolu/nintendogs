#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x4f8c];
    s32 unk_5038;
} Obj;
s32 func_021089a8(void) {
    Obj *base = (Obj *) ((s8 *) data_02159f08);
    s32 v;
    s32 result = 0;

    if (base->unk_5038 == 0) {
        v = base->unk_a8;
        if (v == 0 || v == 4) {
            result = 1;
        }
    }
    return result;
}
