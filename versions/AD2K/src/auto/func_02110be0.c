/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Obj;

void func_02086d44(M2C_UNK);

void func_02110be0(s32 arg0) {
    if (((Obj *) data_0215ec98)->unk_b4 == 3) {
        func_02086d44(0x14);
    }
    *(M2C_UNK *) arg0 = 0;
}
