/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_020a6610(M2C_UNK);                     /* extern */
M2C_UNK func_020c8af0(s32);                         /* extern */
extern void *data_021555f8;

void func_020a6818(void) {
    func_020a6610(0);
    func_020c8af0(((Obj *) data_021555f8)->unk_28);
    data_021555f8 = NULL;
}
