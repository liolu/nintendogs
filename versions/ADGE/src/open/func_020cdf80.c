#include "m2c.h"

typedef struct {
    u8 unk_00[0x14f4];
    u32 unk_14f4;
} Obj;
extern s8 *data_02159e38;
s32 func_020cdf80(void) {
    s16 i;
    s16 count = 0;
    s8 *p     = data_02159e38;

    for (i = 0; i < 5; i++) {
        if (*(u16 *) (((Obj *) p)->unk_14f4 + 4) != 0xFFFF) {
            count++;
        }
        p += 0x18;
    }
    return count;
}
