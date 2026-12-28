#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14f4];
    u32 unk_14f4;
} Obj;
s32 func_020c8798(void) {
    s16 i;
    s32 result;
    s8 *p = data_02154c48;

    result = -1;
    for (i = 0; i < 5; i++) {
        if (*(u16 *) (((Obj *) p)->unk_14f4 + 4) == 0xFFFF) {
            result = i;
            break;
        }
        p += 0x18;
    }
    return result;
}
