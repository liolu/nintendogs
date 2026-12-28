/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_ov003_0217b43c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */

void func_ov003_0217a9e8(Obj *arg0) {
    s32 var_r2;
    u32 next;
    u32 scaled;

    var_r2 = 0;
    if ((u32) arg0->unk_fc >= 0x1E) {
        next           = (u32) *data_0214f464 * 0x10DCDU + 1U;
        scaled         = (u16) next * 0x1EU;
        *data_0214f464 = (s32) next;
        if ((u16) (scaled >> 0x10) == 0) {
            var_r2 = 1;
        }
    }
    func_ov003_0217b43c(arg0, -1, -1, 0, 1, var_r2, 0x17, 0x17);
}
