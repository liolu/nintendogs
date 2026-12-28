#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x18];
    s32 unk_24;
} Obj;
s32 func_020de0e0(void) {
    s32 sum = 0;
    s32 i;
    s8 *p = (s8 *) data_0215b8b8 + 4;

    for (i = 0; i < 0x18; i++, p += 0x1B8) {
        if (((Obj *) p)->unk_04 != 0 && ((Obj *) p)->unk_08 != 0) {
            sum += ((Obj *) p)->unk_24;
        }
    }
    return sum;
}
