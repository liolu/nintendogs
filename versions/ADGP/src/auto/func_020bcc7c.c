/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

M2C_UNK func_020bca74(M2C_UNK);                     /* extern */
M2C_UNK func_0208d918(s32);                         /* extern */

void func_020bcc7c(void) {
    func_020bca74(0);
    func_0208d918(((Obj *) data_021592cc)->unk_28);
    data_021592cc = NULL;
}
