#include "m2c.h"

typedef struct {
    u8 unk_00[0x144c];
    u32 unk_144c;
} Obj;
extern s8 *data_02159e38;
s32 func_020d01f8(void) {
    s16 i;
    s16 result = 0;
    s8 *p      = data_02159e38;

    for (i = 0; i < 3; i++) {
        if (*(u16 *) (((Obj *) p)->unk_144c + 4) != 0xFFFF) {
            result = 1;
            break;
        }
        p += 0x18;
    }
    return result;
}
