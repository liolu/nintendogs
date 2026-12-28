/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1da4];
    s32 unk_1da4;
} Obj;

M2C_UNK func_02108480(M2C_UNK);                     /* extern */

void func_02111e78(s32 arg0) {
    func_02108480(0x19);
    ((Obj *) data_02159f08)->unk_1da4 = arg0;
}
