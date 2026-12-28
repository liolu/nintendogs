/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_020bdad0(M2C_UNK);                     /* extern */
M2C_UNK func_0208e384(s32);                         /* extern */

void func_020bdcd8(void) {
    func_020bdad0(0);
    func_0208e384(((Obj *) data_0215ca78)->unk_28);
    data_0215ca78 = NULL;
}
