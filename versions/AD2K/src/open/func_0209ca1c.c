#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
s32 func_0209ca1c(Obj *arg0) {
    s16 i;
    s32 count;

    count = *(s32 *) (u8 *) arg0;
    for (i = 0; i < count; i++) {
        u16 mask = (u16) (1 << i);
        ((void) mask);
        if (((s32 *) ((u8 *) arg0 + 0x18))[i] == 0) {
            if ((arg0->unk_0a & mask) == 0) {
                arg0->unk_0a |= mask;
                return i;
            }
        }
    }
    return -1;
}
