/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_02106990(M2C_UNK);                     /* extern */
M2C_UNK func_020c3508(s32);                         /* extern */

void func_02106b98(void) {
    func_02106990(0);
    func_020c3508(((Obj *) data_02156080)->unk_28);
    data_02156080 = NULL;
}
