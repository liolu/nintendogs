#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;
s32 func_0202f344(s32, s32, s32);
s32 func_0202f0fc(s32, s32, s32);
s32 func_02027500(Obj *arg0) {
    s32 x = M2C_FIELD(arg0->unk_9e8, s32 *, 8);

    return (s32) (((s64) x * 0xCD0 + 0x800) >> 12);
}
