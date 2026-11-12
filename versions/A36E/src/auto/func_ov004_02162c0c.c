/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02027530(void *);
void func_020994a0(s32, s32);
void func_ov004_02162c84(void *);

void func_ov004_02162c0c(void *arg0) {
    u16 temp = *(u16 *) ((u8 *) arg0 + 0xfc);
    if (temp == 0x14) {
        func_020994a0(func_02027530(arg0), 1);
    } else if (temp == 0x20) {
        func_020994a0(func_02027530(arg0), 0);
    }
    func_ov004_02162c84(arg0);
}
