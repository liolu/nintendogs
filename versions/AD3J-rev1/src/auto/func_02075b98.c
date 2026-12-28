/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02150460;
extern s32 data_02150490;

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_020684d4(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020686f4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02068aac(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_02075b98(void) {
    func_020684d4(&data_021503ec, &data_0215037c, &data_02150460);
    func_02068aac(&data_02150460, &data_02150460, ((Obj *) &data_02150330)->unk_ec, ((Obj *) &data_02150330)->unk_f0,
                  ((Obj *) &data_02150330)->unk_f4);
    func_020686f4(&data_02150460, &data_02150490);
}
