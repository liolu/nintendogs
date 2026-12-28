/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_02106988(M2C_UNK);                     /* extern */
M2C_UNK func_020c3504(s32);                         /* extern */

void func_02106b90(void) {
    func_02106988(0);
    func_020c3504(((Obj *) data_02156080)->unk_28);
    data_02156080 = NULL;
}
