#include "m2c.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;
s32 func_02077df4(Obj *arg0, s32 arg1) {
    u16 off   = arg0->unk_12;
    s32 base  = (s32) arg0 + 0xC;
    u16 count = M2C_FIELD(base + off, u16 *, 0);
    return base + off + 4 + count * arg1;
}
