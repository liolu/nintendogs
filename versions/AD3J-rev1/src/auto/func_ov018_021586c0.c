#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

s32 func_ov018_021586c0(Obj *arg0) {
    if (arg0 != NULL) {
        return arg0->unk_2c;
    }
    return 0;
}
