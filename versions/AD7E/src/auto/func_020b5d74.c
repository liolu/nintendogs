/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    void *unk_0c;
} Obj;

M2C_UNK func_02078904(M2C_UNK);

void func_020b5d74(Obj *arg0, s32 arg1) {
    Unk1 *temp_r0;

    arg0->unk_08 = arg1;
    arg0->unk_0c = NULL;
    if (arg1 == 0) {
        return;
    }
    temp_r0      = (Unk1 *) ((void *) func_02078904(arg1));
    arg0->unk_0c = (void *) ((u8 *) temp_r0 + M2C_FIELD(((u8 *) temp_r0 + temp_r0->unk_0e), s32 *, 0xC));
}
