/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02152d28;
extern s32 data_02152d58;

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_020674c4(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020676e4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02067a9c(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_02074ce4(void) {
    func_020674c4(&data_02152cb4, &data_02152c44, &data_02152d28);
    func_02067a9c(&data_02152d28, &data_02152d28, ((Obj *) &data_02152bf8)->unk_ec, ((Obj *) &data_02152bf8)->unk_f0,
                  ((Obj *) &data_02152bf8)->unk_f4);
    func_020676e4(&data_02152d28, &data_02152d58);
}
