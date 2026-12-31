/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"
void func_02063b94(void *arg0);
s32 func_02063bd4(void *arg0, u8 *arg1, u32 *arg2) {
    u32 i;
    u32 n;

    n = *arg2;
    for (i = 0; i < n; i++) {
        func_02063b94(arg1 + i);
    }
    return 0;
}
