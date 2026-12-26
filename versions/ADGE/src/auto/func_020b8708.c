/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2a];
    s32 unk_2c;
} Obj;

s32 func_020ba164();                             /* extern */
M2C_UNK func_020ba418();                    /* extern */
M2C_UNK func_020bac9c();                      /* extern */

void func_020b8708(Obj *arg0) {
    func_020ba418((u8 *) arg0 + 0x2C, func_020ba164((u8 *) arg0 + 0x3C));
    if ((arg0->unk_2c != 0) && (arg0->unk_00 == 1)) {
        func_020bac9c((u8 *) arg0 + 0x2C);
    }
    if (arg0->unk_2c == 0) {
        return;
    }
    if (arg0->unk_00 != 2) {
        return;
    }
    func_020bac9c((u8 *) arg0 + 0x2C);
}
