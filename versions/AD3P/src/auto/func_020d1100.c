#include "m2c.h"

typedef struct {
    s32 *unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;

s32 func_020d1100(Obj *arg0) {
    if ((s32) arg0->unk_08 >= (s32) (*arg0->unk_00 - 1)) {
        return 1;
    }
    return 0;
}
