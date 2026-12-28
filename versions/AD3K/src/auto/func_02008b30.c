/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02023aa0(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0202aad8(void *);                      /* extern */
M2C_UNK func_0202ae4c(void *);                      /* extern */
s32 func_02030898(void *, M2C_UNK);                 /* extern */
s32 func_020309fc(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02030d68(void *, M2C_UNK);             /* extern */
M2C_UNK func_020313c8(void *);                      /* extern */

void func_02008b30(Obj *arg0, s32 arg1, s32 arg2) {
    func_02030d68(arg0, 0);
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc(arg0, 0) != 0) {
        return;
    }
    if (func_02030898(arg0, 0) != 0) {
        return;
    }
    if ((arg1 != 0) && ((u32) arg0->unk_fc > 0x3CU)) {
        func_0202aad8(arg0);
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if ((u32) arg0->unk_fc <= 0x3CU) {
        return;
    }
    func_020313c8(arg0);
    func_0202ae4c(arg0);
}
