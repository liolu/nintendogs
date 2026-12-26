/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK func_02086410(M2C_UNK);

s32 func_02085fe4(Obj *arg0) {
    return (s32) M2C_FIELD((arg0->unk_0c + (func_02086410((s32) arg0) * 2)), u8 *, 1);
}
