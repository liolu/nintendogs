/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x10];
    s32 unk_1c;
} Obj;

s32 func_020845c4(Obj *arg0) {
    if (M2C_FIELD((s32) arg0, u8 *, 0x1F) & 1) {
        return (s32) ((u32) (arg0->unk_1c << 8) >> 8);
    }
    return arg0->unk_08;
}
