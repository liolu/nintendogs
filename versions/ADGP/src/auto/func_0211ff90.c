/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003a60(void);
void func_020bc054(void);
void func_020a4e5c(void);

extern void *data_0215bca8;

void func_0211ff90(void) {
    if (M2C_FIELD(data_0215bca8, u16 *, 0x11160) != 0) {
        return;
    }
    if (M2C_FIELD(data_0215bca8, s32 *, 0xB4) == 0x17) {
        if (func_02003a60() == 0) {
            return;
        }
        func_020a4e5c();
        func_020bc054();
        M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
        return;
    }
    M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
}
