/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2a];
    s32 unk_2c;
} Obj;

s32 func_021199f0();                             /* extern */
M2C_UNK func_02119ca4();                    /* extern */
M2C_UNK func_0211a528();                      /* extern */

void func_02117fec(Obj *arg0) {
    func_02119ca4((u8 *) arg0 + 0x2C, func_021199f0((u8 *) arg0 + 0x3C));
    if ((arg0->unk_2c != 0) && (arg0->unk_00 == 1)) {
        func_0211a528((u8 *) arg0 + 0x2C);
    }
    if (arg0->unk_2c == 0) {
        return;
    }
    if (arg0->unk_00 != 2) {
        return;
    }
    func_0211a528((u8 *) arg0 + 0x2C);
}
