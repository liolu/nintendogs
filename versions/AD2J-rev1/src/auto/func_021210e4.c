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

M2C_UNK func_020711e0(M2C_UNK, M2C_UNK);
M2C_UNK func_0211e888(void);
void func_02120968(M2C_UNK);

s32 func_021210e4(void) {
    if (func_0211e888() == 0) {
        return 0;
    }
    if (((Obj *) data_02157b60)->unk_04 != 0) {
        return 0;
    }
    if (func_020711e0((s32) ((Obj *) data_02157b60)->unk_10a, (s32) func_02120968) != 0) {
        ((Obj *) data_02157b60)->unk_04 = 1;
        return 1;
    }
    return 0;
}
