/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0207a5c0();                            /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */

void func_02000c18(s32 arg0, Obj *arg1) {
    if (arg1->unk_00 == 0) {
        func_0207a5c0(arg0);
    }
    func_0207c428(arg1->unk_04);
}
