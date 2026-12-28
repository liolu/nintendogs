/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_020bcd14(M2C_UNK);                     /* extern */
M2C_UNK func_0208dab4(s32);                         /* extern */

void func_020bcf1c(void) {
    func_020bcd14(0);
    func_0208dab4(((Obj *) data_02159b50)->unk_28);
    data_02159b50 = NULL;
}
