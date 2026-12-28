/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2a];
    s32 unk_2c;
} Obj;

s32 func_020d055c();                             /* extern */
M2C_UNK func_020d0810();                    /* extern */
M2C_UNK func_020d1094();                      /* extern */

void func_020ceb00(Obj *arg0) {
    func_020d0810((u8 *) arg0 + 0x2C, func_020d055c((u8 *) arg0 + 0x3C));
    if ((arg0->unk_2c != 0) && (arg0->unk_00 == 1)) {
        func_020d1094((u8 *) arg0 + 0x2C);
    }
    if (arg0->unk_2c == 0) {
        return;
    }
    if (arg0->unk_00 != 2) {
        return;
    }
    func_020d1094((u8 *) arg0 + 0x2C);
}
