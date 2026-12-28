#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;

s32 func_02098a5c(Obj *arg0, s32 arg1) {
    return (arg0->unk_04 * arg1) + arg0->unk_10;
}
