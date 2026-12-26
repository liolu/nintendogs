/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_020670dc(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020672fc(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020676b4(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
extern M2C_UNK data_02150e58;
extern M2C_UNK data_02150ea4;
extern M2C_UNK data_02150f14;

void func_02074794(void) {
    func_020670dc(&data_02150f14, &data_02150ea4, &data_02150f88);
    func_020676b4(&data_02150f88, &data_02150f88, ((Obj *) &data_02150e58)->unk_ec,
                  ((Obj *) &data_02150e58)->unk_f0, ((Obj *) &data_02150e58)->unk_f4);
    func_020672fc(&data_02150f88, &data_02150fb8);
}
