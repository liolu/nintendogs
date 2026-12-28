/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02152dd8;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_02066ef4(M2C_UNK, M2C_UNK);

s32 func_020746a0(void) {
    if (!(((Obj *) &data_02152cd8)->unk_fc & 8)) {
        func_02066ef4((s32) &data_02152d24, (s32) &data_02152dd8);
        ((Obj *) &data_02152cd8)->unk_fc = (s32) (((Obj *) &data_02152cd8)->unk_fc | 8);
    }
    return (s32) &data_02152dd8;
}
