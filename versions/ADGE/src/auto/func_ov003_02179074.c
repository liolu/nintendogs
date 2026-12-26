/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x56];
    s16 unk_154;
} Obj;

M2C_UNK func_02035264(void *, M2C_UNK);
M2C_UNK func_0203e5ac(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_ov003_021794dc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
extern u32 *data_0214da84;

void func_ov003_02179074(Obj *arg0) {
    u32 temp_r3;
    u32 temp_r2;
    s32 var_r0;
    u16 temp_r0_2;
    s16 temp_r0;

    var_r0 = 0;
    if ((u32) arg0->unk_fc >= 0x3CU) {
        temp_r3        = (*data_0214da84 * 0x10DCDU) + 1;
        *data_0214da84 = temp_r3;
        if ((u16) ((u32) ((u16) temp_r3 * 0x1EU) >> 0x10) == 0) {
            var_r0 = 1;
        }
    }
    func_ov003_021794dc(arg0, -1, -1, 0, 1, var_r0, 0x17, 0x17);
    temp_r0 = arg0->unk_154;
    switch (temp_r0) {
        case 0:
            temp_r2        = (*data_0214da84 * 0x10DCDU) + 1;
            *data_0214da84 = temp_r2;
            temp_r0_2      = (u16) ((u32) ((u16) temp_r2 * 0x3CU) >> 0x10);
            switch (temp_r0_2) {
                case 0:
                    func_0203e5ac(arg0, 1, 0x28);
                    return;
                case 1:
                    func_0203e5ac(arg0, 1, 0x29);
                    return;
            }
            break;
        case 40:
            if (func_02035264(arg0, 1) == 0) {
                return;
            }
            func_0203e5ac(arg0, 1, 0x2A);
            return;
        case 41:
            if (func_02035264(arg0, 1) == 0) {
                return;
            }
            func_0203e5ac(arg0, 1, 0x2B);
            return;
    }
}
