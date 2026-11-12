/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov019_0215ab50(void *arg0, void *arg1) {
    s32 a;
    s32 b;
    s32 c;

    if (arg0 == NULL) {
        return;
    }
    c                          = *(s32 *) ((u8 *) arg0 + 0xA8);
    b                          = *(s32 *) ((u8 *) arg0 + 0x9C);
    a                          = *(s32 *) ((u8 *) arg0 + 0x90);
    *(s32 *) ((u8 *) arg1 + 0) = a;
    *(s32 *) ((u8 *) arg1 + 4) = b;
    *(s32 *) ((u8 *) arg1 + 8) = c;
}
