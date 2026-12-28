/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x66];
    s16 unk_152;
} Obj;

s32 func_02039588(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_152;
    if (((s32) temp_r1 >= 0x14) && ((s32) temp_r1 <= 0x16)) {
        arg0->unk_ea = 0x260;
        return 1;
    }
    return 0;
}
