/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x10];
    s32 unk_14;
} Obj;

M2C_UNK func_0206f76c(void);

s32 func_0206f560(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk1 *temp_r3;
    Obj *temp_r0;

    temp_r0 = (Obj *) ((void *) func_0206f76c());
    temp_r3 = (Unk1 *) ((arg1 * 0x68) + (s32) ((u8 *) temp_r0 + 0x1F8));
    if ((temp_r0->unk_00 == 4) && (temp_r0->unk_14 == arg0)) {
        *(M2C_UNK *) arg3 = (s32) temp_r3->unk_04;
        *(M2C_UNK *) arg2 = (s32) temp_r3->unk_10;
        return 1;
    }
    return 0;
}
