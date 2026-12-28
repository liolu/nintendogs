/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Obj;

void func_02107548(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 > 0x14) {
        ((Obj *) data_0215bd78)->unk_4868 = 1;
    }
}
