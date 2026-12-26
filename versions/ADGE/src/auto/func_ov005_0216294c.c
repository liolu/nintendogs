#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s16 unk_8c;
} Obj;

extern u8 *data_ov005_02165fa4;

s32 func_ov005_0216294c(void) {
    Obj *p = (Obj *) (data_ov005_02165fa4);
    if (p->unk_8c == 0) {
        if (p->unk_88 != 0) {
            return 1;
        }
    }
    return 0;
}
