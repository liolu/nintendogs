/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Obj;

extern void *data_02159e70;

void func_020f3d04(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 > 0x14) {
        ((Obj *) data_02159e70)->unk_4868 = 1;
    }
}
