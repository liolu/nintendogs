/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_ov003_0217b35c(void *, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_0217acf4(Obj *arg0) {
    s32 var_r2;
    s32 new_val;
    u16 temp_ip;

    var_r2 = 0;
    if ((u32) arg0->unk_fc >= 0x3CU) {
        new_val        = (*data_0214fc88 * 0x10DCD) + 1;
        temp_ip        = new_val;
        *data_0214fc88 = new_val;
        if ((u16) ((u32) (temp_ip * 0x3C) >> 0x10) == 0) {
            var_r2 = 1;
        }
    }
    func_ov003_0217b35c(arg0, -1, -1, 0, 1, var_r2, 0x14, 0x14);
}
