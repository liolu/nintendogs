/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_0205f26c(void);
M2C_UNK func_0205f288(void);
void func_020680a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0207b994(M2C_UNK, M2C_UNK);

s32 func_0205fa34(s32 arg0) {
    s32 temp_r0;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_0205f288();
    temp_r0 = func_0205f26c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_0207b994(temp_r4->unk_04, 0x7bc);
    func_020680a4(temp_r4->unk_04, arg0, 0x7bc);
    return 0;
}
