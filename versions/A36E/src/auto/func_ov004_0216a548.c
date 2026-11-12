/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov004_0216b9b0(void);
extern s32 *data_ov004_0216c304;

s32 func_ov004_0216a548(void) {
    if ((data_ov004_0216c304 != NULL) && (*data_ov004_0216c304 != 0)) {
        return func_ov004_0216b9b0();
    }
    return 0;
}
