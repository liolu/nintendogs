/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0203501c(void *);
s32 func_0202cd40(void *, s32, s32, s32);
void func_0202f8c0(void *);

void func_ov003_021786f8(void *arg0) {
    if (*(u16 *) ((u8 *) arg0 + 0xFC) <= 0x1E) {
        return;
    }
    if (func_0202cd40(arg0, 0, func_0203501c(arg0), 1) != 0) {
        return;
    }
    func_0202f8c0(arg0);
}
