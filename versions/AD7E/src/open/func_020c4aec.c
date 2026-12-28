#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;
s32 func_020c4aec(void) {
    s16 i;
    s16 count = 0;
    s8 *p;

    p = (s8 *) data_0215b87c;
    for (i = 0; i < 3; i++) {
        if (((Obj *) p)->unk_20 & 1) {
            count++;
        }
        p += 0x14;
    }
    return count;
}
