/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206e938();           /* extern */
M2C_UNK func_0206e9ac();                            /* extern */
M2C_UNK func_0206eb04();                      /* extern */
extern s32 data_02154bac;
extern M2C_UNK data_0215509c;

void func_0206e9f4(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0206e9ac(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x164)(arg0);
    func_0206e938(&data_0215509c, arg0);
    if (data_02154bac != 0) {
        func_0206e938(data_02154bac + 0x4E0, arg0);
    }
    func_0206eb04(arg0);
}
