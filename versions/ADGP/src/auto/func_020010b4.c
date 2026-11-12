/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02000dec();                            /* extern */
M2C_UNK func_02000ee8();                            /* extern */
M2C_UNK func_0206d478();                            /* extern */
s32 func_0206d65c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0206d684(M2C_UNK, M2C_UNK *);          /* extern */
extern s32 data_0214e4c8;
extern s32 data_0214e4cc;
extern M2C_UNK func_02000e4c;
extern M2C_UNK func_02000eac;

void func_020010b4(void) {
    if (data_0214e4c8 != 0) {
        return;
    }
    data_0214e4c8 = 1;
    func_02000dec();
    func_0206d478();
    do {

    } while (func_0206d65c(0xD, 1) == 0);
    func_0206d684(0xD, &func_02000eac);
    func_02000ee8();
    func_0206d684(0xD, NULL);
    func_0206d684(0xD, &func_02000e4c);
    data_0214e4cc = 0;
}
