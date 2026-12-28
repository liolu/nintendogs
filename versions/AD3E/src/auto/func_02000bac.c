/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0207efd0();                            /* extern */
M2C_UNK func_02080c3c(s32);                         /* extern */

void func_02000bac(s32 arg0, Obj *arg1) {
    if (arg1->unk_00 == 0) {
        func_0207efd0(arg0);
    }
    func_02080c3c(arg1->unk_04);
}
