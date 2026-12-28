/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;

M2C_UNK func_0206815c();                            /* extern */

void func_02068a88(Obj *arg0) {
    func_0206815c();
    arg0->unk_24 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2c = 0;
}
