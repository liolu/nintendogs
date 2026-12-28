/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02155768;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_02062718(M2C_UNK, M2C_UNK);

s32 func_0206fdf0(void) {
    if (!(((Obj *) &data_02155668)->unk_fc & 8)) {
        func_02062718((s32) &data_021556b4, (s32) &data_02155768);
        ((Obj *) &data_02155668)->unk_fc = (s32) (((Obj *) &data_02155668)->unk_fc | 8);
    }
    return (s32) &data_02155768;
}
