/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211d848(void);
extern void *data_ov028_02159f70;

s32 func_ov028_021596e4(void) {
    if ((*(s32 *) ((u8 *) data_ov028_02159f70 + 0x1c) == 2) && (func_0211d848() != 0)) {
        return 1;
    }
    return 0;
}
