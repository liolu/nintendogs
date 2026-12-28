/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x8fc];
    void *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Obj;

s32 func_0202a5f4(Unk1 *arg0, Obj *arg1) {
    s16 temp_r3;

    if (arg1 == NULL) {
        return 0;
    }
    temp_r3 = arg1->unk_96;
    if ((temp_r3 == 0) && ((s32) M2C_FIELD(arg0->unk_9e8, s16 *, 0x1E) > 0x708)) {
        arg0->unk_ea = 0x41D;
        return 1;
    }
    if ((temp_r3 == 1) && ((s32) M2C_FIELD(arg0->unk_9e8, s16 *, 0x20) > 0x384)) {
        arg0->unk_ea = 0x41D;
        return 1;
    }
    arg0->unk_ea = 0x41E;
    return 1;
}
