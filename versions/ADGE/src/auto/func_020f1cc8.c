/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Obj;

extern void *data_02159fc4;

void func_020f1cc8(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 >= 0x10) {
        ((Obj *) data_02159fc4)->unk_198 = 1;
    }
}
