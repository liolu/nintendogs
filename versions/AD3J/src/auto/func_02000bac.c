/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_020af28c();                            /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

void func_02000bac(s32 arg0, Obj *arg1) {
    if (arg1->unk_00 == 0) {
        func_020af28c(arg0);
    }
    func_020b0e94(arg1->unk_04);
}
