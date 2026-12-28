/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_0206419c(void);
M2C_UNK func_020641b8(void);
void func_0206d070(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02080704(M2C_UNK, M2C_UNK);

s32 func_0206496c(s32 arg0) {
    s32 temp_r0;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020641b8();
    temp_r0 = func_0206419c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_02080704(temp_r4->unk_04, 0x7B8);
    func_0206d070(temp_r4->unk_04, arg0, 0x7B8);
    return 0;
}
