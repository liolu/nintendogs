/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02152cf8;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_020676e4(M2C_UNK, M2C_UNK);

s32 func_02074d48(void) {
    if (!(((Obj *) &data_02152bf8)->unk_fc & 8)) {
        func_020676e4((s32) &data_02152c44, (s32) &data_02152cf8);
        ((Obj *) &data_02152bf8)->unk_fc = (s32) (((Obj *) &data_02152bf8)->unk_fc | 8);
    }
    return (s32) &data_02152cf8;
}
