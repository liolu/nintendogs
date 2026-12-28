/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_02086460(M2C_UNK, M2C_UNK);

s32 func_02112f60(s32 arg0, s32 arg1) {
    Obj *temp_r3;

    temp_r3 = (Obj *) ((arg0 * 0x294) + (data_0215bd78 + 0x1df0));
    return (
        s32) ((u32) (M2C_FIELD((void *) func_02086460(temp_r3->unk_0c, M2C_FIELD((temp_r3->unk_08 + (arg1 * 8)), s32 *, 0xC)),
                               s32 *, 4)
                     << 0x10) >>
              0x1C);
}
