#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_0202f8c0(Obj *arg0) {
    arg0->unk_ea = 0x257;
    return 1;
}
