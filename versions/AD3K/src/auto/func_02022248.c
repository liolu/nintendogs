/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;

M2C_UNK func_01ffdbc8(void *, s32, void *);         /* extern */
M2C_UNK func_020222b8();                            /* extern */

void func_02022248(s32 arg0, Obj *arg1) {
    func_020222b8();
    func_01ffdbc8(arg1, arg0 + 0x3C, arg1);
    arg1->unk_24 = 0;
    arg1->unk_28 = 0;
    arg1->unk_2c = 0;
}
