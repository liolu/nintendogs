/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2a];
    s32 unk_2c;
} Obj;

s32 func_0207f150();                             /* extern */
M2C_UNK func_0207f404();                    /* extern */
M2C_UNK func_0207fc88();                      /* extern */

void func_0207d784(Obj *arg0) {
    func_0207f404((u8 *) arg0 + 0x2C, func_0207f150((u8 *) arg0 + 0x3C));
    if ((arg0->unk_2c != 0) && (arg0->unk_00 == 1)) {
        func_0207fc88((u8 *) arg0 + 0x2C);
    }
    if (arg0->unk_2c == 0) {
        return;
    }
    if (arg0->unk_00 != 2) {
        return;
    }
    func_0207fc88((u8 *) arg0 + 0x2C);
}
