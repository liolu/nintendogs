/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    u8 unk_3c;
} Obj;

M2C_UNK func_02089a04(u8);                          /* extern */

s32 func_02070f6c(void **arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) (*arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02089a04(temp_r0->unk_3c);
    return 1;
}
