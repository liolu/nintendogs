/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0207fa24(M2C_UNK, M2C_UNK);
void func_021222f8(void);
void func_0212230c(void);

void func_02122ea4(s32 arg0, s32 arg1, s32 arg2) {
    func_0212230c();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0207fa24(arg0 + 0x3C + (arg1 * 4), 4);
    func_021222f8();
}
