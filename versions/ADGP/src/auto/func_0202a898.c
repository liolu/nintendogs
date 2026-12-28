/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x8fc];
    void *unk_9e8;
} Obj;

s32 func_0202a898(Obj *arg0) {
    if ((s32) M2C_FIELD(arg0->unk_9e8, s16 *, 0x1E) > 0x708) {
        arg0->unk_ea = 0x420;
        return 1;
    }
    arg0->unk_ea = 0x421;
    return 1;
}
