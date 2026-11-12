/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov028_021598e4();                      /* extern */
extern void *data_ov028_02159f70;

s32 func_ov028_021598a4(void) {
    if (M2C_FIELD(data_ov028_02159f70, s32 *, 0x1C) != 1) {
        return 0;
    }
    func_ov028_021598e4();
    return 1;
}
