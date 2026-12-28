/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020807bc();                   /* extern */
M2C_UNK func_0208082c();                   /* extern */
M2C_UNK func_02071550();                      /* extern */
M2C_UNK func_02073994();                      /* extern */
extern s32 data_021528ac;
extern M2C_UNK data_02152d84;

void func_02073a00(void *arg0) {
    func_0208082c(&data_02152d84);
    if (data_021528ac != 0) {
        func_0208082c(data_021528ac + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_02071550(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x16C)(arg0);
    }
    func_02073994(arg0);
    func_020807bc(&data_02152d84);
    if (data_021528ac == 0) {
        return;
    }
    func_020807bc(data_021528ac + 0x4C8);
}
