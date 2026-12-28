/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Obj;

M2C_UNK func_02003a44(void);

void func_020fe324(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_02003a44() != 0) {
        ((Obj *) data_0215be48)->unk_4868 = 1;
    }
}
