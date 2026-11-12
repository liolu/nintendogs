/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02066730(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02066950(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02066d08(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
extern M2C_UNK data_0214ecd8;
extern M2C_UNK data_0214ed24;
extern M2C_UNK data_0214ed94;
extern M2C_UNK data_0214ee08;
extern M2C_UNK data_0214ee38;

void func_02073f30(void) {
    func_02066730(&data_0214ed94, &data_0214ed24, &data_0214ee08);
    func_02066d08(&data_0214ee08, &data_0214ee08, M2C_FIELD(&data_0214ecd8, s32 *, 0xEC),
                  M2C_FIELD(&data_0214ecd8, s32 *, 0xF0), M2C_FIELD(&data_0214ecd8, s32 *, 0xF4));
    func_02066950(&data_0214ee08, &data_0214ee38);
}
