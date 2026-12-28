/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02028a40(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0202fa78(void *);                      /* extern */
M2C_UNK func_0202fdec(void *);                      /* extern */
s32 func_02035838(void *, M2C_UNK);                 /* extern */
s32 func_0203599c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02035d08(void *, M2C_UNK);             /* extern */
M2C_UNK func_02036368(void *);                      /* extern */

void func_0200dad0(Obj *arg0, s32 arg1, s32 arg2) {
    func_02035d08(arg0, 0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c(arg0, 0) != 0) {
        return;
    }
    if (func_02035838(arg0, 0) != 0) {
        return;
    }
    if ((arg1 != 0) && ((u32) arg0->unk_fc > 0x3CU)) {
        func_0202fa78(arg0);
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if ((u32) arg0->unk_fc <= 0x3CU) {
        return;
    }
    func_02036368(arg0);
    func_0202fdec(arg0);
}
