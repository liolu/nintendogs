/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020738d8();           /* extern */
M2C_UNK func_0207394c();                            /* extern */
M2C_UNK func_02073aa4();                      /* extern */
extern s32 data_021528ac;
extern M2C_UNK data_02152d9c;

void func_02073994(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0207394c(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x164)(arg0);
    func_020738d8(&data_02152d9c, arg0);
    if (data_021528ac != 0) {
        func_020738d8(data_021528ac + 0x4E0, arg0);
    }
    func_02073aa4(arg0);
}
