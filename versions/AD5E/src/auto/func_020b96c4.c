#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

s32 func_020b96c4(Obj *arg0) {
    if (arg0->unk_34 == 0x12) {
        return 1;
    }
    return 0;
}
