#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    u8 unk_a4;
} Obj;

s32 func_ov004_0216f8f0(Obj *arg0) {
    if (arg0->unk_a4 != 0) {
        return 1;
    }
    return 0;
}
