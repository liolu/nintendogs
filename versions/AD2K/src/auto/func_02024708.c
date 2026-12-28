#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_02024708(Obj *arg0, s32 arg1) {
    arg0->unk_ea = (s16) (arg1 + 0x110);
    return 1;
}
