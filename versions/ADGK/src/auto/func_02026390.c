/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_02004f88();                             /* extern */

void func_02026390(Obj *arg0) {
    if (func_02004f88((u8 *) arg0 + 0x18C) != 0) {
        arg0->unk_ea = 0x497;
        return;
    }
    arg0->unk_ea = 0x498;
}
