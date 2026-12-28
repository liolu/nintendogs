/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_02009ea8();                             /* extern */

void func_0202afa0(Obj *arg0) {
    if (func_02009ea8((u8 *) arg0 + 0x18C) != 0) {
        arg0->unk_ea = 0x497;
        return;
    }
    arg0->unk_ea = 0x498;
}
