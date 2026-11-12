/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020674c4(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020676e4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02067a9c(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
extern M2C_UNK data_02152bf8;
extern M2C_UNK data_02152c44;
extern M2C_UNK data_02152cb4;
extern M2C_UNK data_02152d28;
extern M2C_UNK data_02152d58;

void func_02074ce4(void) {
    func_020674c4(&data_02152cb4, &data_02152c44, &data_02152d28);
    func_02067a9c(&data_02152d28, &data_02152d28, M2C_FIELD(&data_02152bf8, s32 *, 0xEC),
                  M2C_FIELD(&data_02152bf8, s32 *, 0xF0), M2C_FIELD(&data_02152bf8, s32 *, 0xF4));
    func_020676e4(&data_02152d28, &data_02152d58);
}
