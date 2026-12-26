#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

M2C_UNK func_020449ac(s32);

extern void *data_0215a044;

s32 func_0210e388(void) {
    s32 res = 1;
    s32 i   = 0;

    if ((s32) ((Obj *) data_0215a044)->unk_20 > 0) {
        do {
            s32 p = func_020449ac(i);

            if (p != 0) {
                if (M2C_FIELD((void *) p, s32 *, 0x94) == 0) {
                    res = 0;
                    break;
                }
            }
            i = (s32) (s16) (i + 1);
        } while (i < (s32) ((Obj *) data_0215a044)->unk_20);
    }
    return res;
}
