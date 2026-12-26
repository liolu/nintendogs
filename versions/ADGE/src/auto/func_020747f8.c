/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_020672fc(M2C_UNK, M2C_UNK);

extern M2C_UNK data_02150e58;
extern M2C_UNK data_02150ea4;

s32 func_020747f8(void) {
    if (!(((Obj *) &data_02150e58)->unk_fc & 8)) {
        func_020672fc((s32) &data_02150ea4, (s32) &data_02150f58);
        ((Obj *) &data_02150e58)->unk_fc = (s32) (((Obj *) &data_02150e58)->unk_fc | 8);
    }
    return (s32) &data_02150f58;
}
