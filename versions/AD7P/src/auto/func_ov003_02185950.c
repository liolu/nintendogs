/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_02022bec();                            /* extern */
s32 func_02022e40(void *);                          /* extern */
s32 func_02022e84(void *, M2C_UNK);                 /* extern */
s32 func_0202c450(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0203e978(void *, s32);                 /* extern */

void func_ov003_02185950(Obj *arg0) {
    func_02022bec();
    if (func_0202c450(arg0, 1) != 0) {
        return;
    }
    if ((func_02022e40(arg0) != 0) && (func_02022e84(arg0, 0x1C) == 0)) {
        func_0203e978(arg0, 0x1CA);
        return;
    }
    if ((u32) arg0->unk_fc <= 0x12CU) {
        return;
    }
    func_0203e978(arg0, 0x1CA);
}
