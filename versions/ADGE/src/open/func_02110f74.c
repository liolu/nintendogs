#include "m2c.h"

typedef struct {
    u16 unk_00;
} Obj;
extern void *data_0215a04c;
s32 func_02110f74(void) {
    s16 i;
    s8 *p;
    s32 ret = -1;

    p = (s8 *) data_0215a04c + 0x20;
    for (i = 0; i < 3; i++) {
        if (((Obj *) p)->unk_00 & 4) {
            ret = i;
            break;
        }
        p += 0x14;
    }
    return ret;
}
