/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov003_0218d548(void *, s32, s32);

void func_ov003_0218d4b4(u8 *arg0) {
    *(s32 *) (arg0 + 0x260) = (s32) (((s64) * (s32 *) (arg0 + 0x260) * *(s32 *) (arg0 + 0x258) + 0x800) >> 12);
    *(s32 *) (arg0 + 0x268) = (s32) (((s64) * (s32 *) (arg0 + 0x268) * *(s32 *) (arg0 + 0x258) + 0x800) >> 12);
    func_ov003_0218d548(arg0, 0, -1);
}
