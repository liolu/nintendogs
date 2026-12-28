#include "m2c.h"
extern u32 data_02159998;
extern u16 data_02159990;
void func_0207370c(s32 arg0, s32 arg1, s32 arg2);
void func_0207128c(s32 arg0, s32 arg1);
s32 func_020a1bec(s32 arg0) {
    u32 *p = &data_02159998;

    if (*p != 0) {
        return 0;
    }
    func_0207370c((s32) p, 0x13, arg0);
    func_0207128c((s32) &data_02159998, data_02159990 * 0x7F / 100);
    return 1;
}
