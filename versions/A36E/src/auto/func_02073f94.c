/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0214edd8;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_02066950(M2C_UNK, M2C_UNK);

s32 func_02073f94(void) {
    if (!(((Obj *) &data_0214ecd8)->unk_fc & 8)) {
        func_02066950((s32) &data_0214ed24, (s32) &data_0214edd8);
        ((Obj *) &data_0214ecd8)->unk_fc = (s32) (((Obj *) &data_0214ecd8)->unk_fc | 8);
    }
    return (s32) &data_0214edd8;
}
