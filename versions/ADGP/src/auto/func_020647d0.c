/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206419c();                                /* extern */

u16 func_020647d0(void) {
    if (func_0206419c() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
