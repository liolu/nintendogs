/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0214ee08;
extern s32 data_0214ee38;

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_02066730(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02066950(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02066d08(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_02073f30(void) {
    func_02066730(&data_0214ed94, &data_0214ed24, &data_0214ee08);
    func_02066d08(&data_0214ee08, &data_0214ee08, ((Obj *) &data_0214ecd8)->unk_ec, ((Obj *) &data_0214ecd8)->unk_f0,
                  ((Obj *) &data_0214ecd8)->unk_f4);
    func_02066950(&data_0214ee08, &data_0214ee38);
}
