#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s16 unk_30;
    u8 unk_32[0xa];
    s16 unk_3c;
} Obj;

extern u8 *data_ov005_02165fa4;

s32 func_ov005_0216297c(void) {
    u8 *p = data_ov005_02165fa4;
    s32 i = 0;

    do {
        Obj *e = (Obj *) (p + i * 2);
        s16 a = e->unk_30;
        s16 b = e->unk_3c;

        if (a < b) {
            return 0;
        }
        i = (s16) (i + 1);
    } while (i < 6);
    return 1;
}
