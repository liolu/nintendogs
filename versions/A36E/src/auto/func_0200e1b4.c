/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_0202f97c();                            /* extern */

void func_0200e1b4(Obj *arg0) {
    if ((u32) arg0->unk_fc <= 0x3CU) {
        return;
    }
    func_0202f97c(arg0);
}
