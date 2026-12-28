/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Obj;

M2C_UNK func_02086b78(void);

void func_020ff358(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_02086b78() != 0) {
        ((Obj *) data_0215ec98)->unk_4868 = 1;
    }
}
