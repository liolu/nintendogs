/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_02103c78(M2C_UNK);                     /* extern */
M2C_UNK func_0208b2b8(s32);                         /* extern */

void func_02103e80(void) {
    func_02103c78(0);
    func_0208b2b8(((Obj *) data_02154ae8)->unk_28);
    data_02154ae8 = NULL;
}
