/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206d478();                            /* extern */
s32 func_0206d65c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0206d684(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_0214e5a0;
extern M2C_UNK data_0214e5a4;
extern M2C_UNK func_0200197c;

void func_020018ec(void) {
    if (data_0214e5a0 != 0) {
        return;
    }
    data_0214e5a0 = 1;
    func_0206d478();
    M2C_FIELD(&data_0214e5a4, s16 *, 0x32) = 0;
    M2C_FIELD(&data_0214e5a4, s16 *, 0x36) = 0;
    M2C_FIELD(&data_0214e5a4, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_0214e5a4, s32 *, 0)    = 0;
    M2C_FIELD(&data_0214e5a4, s32 *, 0x10) = 0;
    M2C_FIELD(&data_0214e5a4, s16 *, 0x30) = 0;
    M2C_FIELD(&data_0214e5a4, s16 *, 0x34) = 0;
    do {

    } while (func_0206d65c(6, 1) == 0);
    func_0206d684(6, &func_0200197c);
}
