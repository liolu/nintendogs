/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Obj;

void func_02003c80(M2C_UNK);

void func_020eb3d4(s32 arg0) {
    if (((Obj *) data_0215b8b4)->unk_b4 == 3) {
        func_02003c80(0x14);
    }
    *(M2C_UNK *) arg0 = 0;
}
