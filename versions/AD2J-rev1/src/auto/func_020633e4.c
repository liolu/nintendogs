/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"
void func_020633a4(void *arg0);
s32 func_020633e4(void *arg0, u8 *arg1, u32 *arg2) {
    u32 i;
    u32 n;

    n = *arg2;
    for (i = 0; i < n; i++) {
        func_020633a4(arg1 + i);
    }
    return 0;
}
