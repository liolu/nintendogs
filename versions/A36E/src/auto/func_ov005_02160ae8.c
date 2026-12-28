#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s16 unk_8c;
} Obj;

s32 func_ov005_02160ae8(void) {
    Obj *p = (Obj *) (data_ov005_02164024);
    if (p->unk_8c == 0) {
        if (p->unk_88 != 0) {
            return 1;
        }
    }
    return 0;
}
