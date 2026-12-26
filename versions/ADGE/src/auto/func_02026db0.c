/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x398];
    s32 unk_484;
} Obj;

s32 func_02026db0(Obj *arg0, s32 arg1) {
    if ((arg0->unk_ea == 0x4EC) && (arg1 == (s16) arg0->unk_484)) {
        return 1;
    }
    return 0;
}
