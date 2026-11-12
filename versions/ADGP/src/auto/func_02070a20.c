/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0207d558();            /* extern */
M2C_UNK func_0207d5dc();   /* extern */
extern M2C_UNK data_02151718;

void func_02070a20(void *arg0) {
    void *var_r1;

    var_r1 = func_0207d558(&data_02151718, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0207d558(&data_02151718);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0207d5dc(&data_02151718, var_r1, arg0);
}
