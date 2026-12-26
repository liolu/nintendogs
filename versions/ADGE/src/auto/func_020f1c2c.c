/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

extern void *data_02159fc4;

void func_020f1c2c(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 >= 0x10) {
        ((Obj *) data_02159fc4)->unk_19c = 1;
    }
}
