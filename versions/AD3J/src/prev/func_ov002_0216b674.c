/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0202d0b4(void *);
void *func_0202da48(void *, s32);
void func_02032908(void *, s16, u8);
void func_02047c30(void *, s32);
s32 func_ov002_0216f2a4(void *, s32, s32, s32, s32, s32, s32);

void func_ov002_0216b674(void *arg0) {
    u8 *q;

    if (func_ov002_0216f2a4(arg0, 0, 0x1ED, 0x1EE, 0x1F9, 0x1FA, 0xA) == 0) {
        return;
    }
    func_02047c30(arg0, 0xEC);
    q = func_0202da48(arg0, func_0202d0b4(arg0));
    if (q == NULL) {
        return;
    }
    func_02032908(arg0, (s16) (*(u16 *) q + 0xC), *(u8 *) (q + 0x28));
}
