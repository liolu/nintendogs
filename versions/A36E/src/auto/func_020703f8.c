/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02122124(u8);                          /* extern */

void func_020703f8(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_02122124(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
