/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x102];
    u16 unk_10a;
} Obj;

M2C_UNK func_020a0e54(M2C_UNK, M2C_UNK);
M2C_UNK func_02084334(void);
void func_02086414(M2C_UNK);

s32 func_02086c7c(void) {
    if (func_02084334() == 0) {
        return 0;
    }
    if (((Obj *) data_0214d160)->unk_04 != 0) {
        return 0;
    }
    if (func_020a0e54((s32) ((Obj *) data_0214d160)->unk_10a, (s32) func_02086414) != 0) {
        ((Obj *) data_0214d160)->unk_04 = 1;
        return 1;
    }
    return 0;
}
