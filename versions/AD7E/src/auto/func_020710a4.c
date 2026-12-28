/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    u8 unk_3c;
} Obj;

M2C_UNK func_020b05f0(u8);                          /* extern */

void func_020710a4(void **arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) (*arg0);
    if (temp_r0 == NULL) {
        return;
    }
    func_020b05f0(temp_r0->unk_3c);
}
