/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_ov003_021794dc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern u32 *data_0214da84;

void func_ov003_02178740(Obj *arg0) {
    s32 var_r2;
    u32 temp_ip;

    var_r2 = 0;
    if ((u32) arg0->unk_fc >= 0x3CU) {
        temp_ip        = (*data_0214da84 * 0x10DCDU) + 1;
        *data_0214da84 = temp_ip;
        if ((u16) ((u32) ((u16) temp_ip * 0x3CU) >> 0x10) == 0) {
            var_r2 = 1;
        }
    }
    func_ov003_021794dc(arg0, -1, -1, 0, 1, var_r2, 0x14, 0x14);
}
