/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02091128(void);
M2C_UNK func_0209dd18(M2C_UNK);
void func_0209e204(M2C_UNK, M2C_UNK);
void func_0209e368(M2C_UNK, M2C_UNK);
void func_020a56c0(M2C_UNK, M2C_UNK);

void func_020ad228(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0209dd18(-1);
    if (func_02091128() == 0x11) {
        func_0209e368(arg0, temp_r4);
    } else if (func_02091128() == 0x12) {
        func_0209e204(arg0, temp_r4);
    }
    func_020a56c0(arg0, arg1);
}
