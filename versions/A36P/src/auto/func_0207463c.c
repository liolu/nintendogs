/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02152e08;
extern s32 data_02152e38;

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_02066cd4(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02066ef4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020672ac(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_0207463c(void) {
    func_02066cd4(&data_02152d94, &data_02152d24, &data_02152e08);
    func_020672ac(&data_02152e08, &data_02152e08, ((Obj *) &data_02152cd8)->unk_ec, ((Obj *) &data_02152cd8)->unk_f0,
                  ((Obj *) &data_02152cd8)->unk_f4);
    func_02066ef4(&data_02152e08, &data_02152e38);
}
