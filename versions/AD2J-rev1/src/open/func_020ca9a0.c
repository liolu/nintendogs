#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x144c];
    u32 unk_144c;
} Obj;
s32 func_020ca9a0(void) {
    s16 i;
    s16 result = 0;
    s8 *p      = data_02154c48;

    for (i = 0; i < 3; i++) {
        if (*(u16 *) (((Obj *) p)->unk_144c + 4) != 0xFFFF) {
            result = 1;
            break;
        }
        p += 0x18;
    }
    return result;
}
