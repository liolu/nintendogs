/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207b81c();                   /* extern */
M2C_UNK func_0207b88c();                   /* extern */
M2C_UNK func_0206c5b0();                      /* extern */
M2C_UNK func_0206e9f4();                      /* extern */
extern s32 data_02154bac;
extern M2C_UNK data_02155084;

void func_0206ea60(void *arg0) {
    func_0207b88c(&data_02155084);
    if (data_02154bac != 0) {
        func_0207b88c(data_02154bac + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0206c5b0(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x16C)(arg0);
    }
    func_0206e9f4(arg0);
    func_0207b81c(&data_02155084);
    if (data_02154bac == 0) {
        return;
    }
    func_0207b81c(data_02154bac + 0x4C8);
}
