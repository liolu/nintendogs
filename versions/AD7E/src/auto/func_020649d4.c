/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_0206420c(void);
M2C_UNK func_02064228(void);
void func_0206d044(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02080934(M2C_UNK, M2C_UNK);

s32 func_020649d4(s32 arg0) {
    s32 temp_r0;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02064228();
    temp_r0 = func_0206420c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_02080934(temp_r4->unk_04, 0x7bc);
    func_0206d044(temp_r4->unk_04, arg0, 0x7bc);
    return 0;
}
