/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020800f0(M2C_UNK, M2C_UNK);
void func_02089bf4(void);
void func_02089c08(void);

void func_0208a758(s32 arg0, s32 arg1, s32 arg2) {
    func_02089c08();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020800f0(arg0 + 0x3C + (arg1 * 4), 4);
    func_02089bf4();
}
