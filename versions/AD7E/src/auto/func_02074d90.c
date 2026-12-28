/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02153468;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_020676b8(M2C_UNK, M2C_UNK);

s32 func_02074d90(void) {
    if (!(((Obj *) &data_02153368)->unk_fc & 8)) {
        func_020676b8((s32) &data_021533b4, (s32) &data_02153468);
        ((Obj *) &data_02153368)->unk_fc = (s32) (((Obj *) &data_02153368)->unk_fc | 8);
    }
    return (s32) &data_02153468;
}
