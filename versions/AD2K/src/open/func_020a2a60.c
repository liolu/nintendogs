#include "m2c.h"
extern u32 data_0215c8c0;
extern u16 data_0215c8b8;
void func_0206e76c(s32 arg0, s32 arg1, s32 arg2);
void func_0206c2ec(s32 arg0, s32 arg1);
s32 func_020a2a60(s32 arg0) {
    u32 *p = &data_0215c8c0;

    if (*p != 0) {
        return 0;
    }
    func_0206e76c((s32) p, 0x13, arg0);
    func_0206c2ec((s32) &data_0215c8c0, data_0215c8b8 * 0x7F / 100);
    return 1;
}
