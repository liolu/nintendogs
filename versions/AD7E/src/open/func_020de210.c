#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;
s32 func_020de210(s32 arg0, s32 arg1) {
    s32 v = -1;
    s32 i = 0;
    s8 *p = (s8 *) data_0215b8b8 + 4;

    do {
        s8 *q = p + 0x18;
        if ((((Obj *) p)->unk_04 != 0) && (((Obj *) p)->unk_08 != 0) && (*(s32 *) q == arg1)) {
            v = i;
            break;
        }
        i++;
        p += 0x1B8;
    } while (i < 0x18);
    return v;
}
