#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x2c];
    s32 unk_34;
} Obj;

s32 func_020cfad0(Obj *arg0) {
    if ((arg0->unk_34 == 0x11) && ((s32) arg0->unk_04 < 0xA000)) {
        return 1;
    }
    return 0;
}
