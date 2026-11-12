/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020264e4(void *);
void func_02025594(void *);
void func_02023644(void *, s32, s32);
void func_0202d724(void *, s32);
void func_0203dea0(void *, s32);

void func_ov003_02165674(void *arg0) {
    *(s16 *) ((u8 *) arg0 + 0x152) = 0x4f;
    *(s16 *) ((u8 *) arg0 + 0x154) = 0x43;
    func_020264e4(arg0);
    func_02025594(arg0);
    func_0202d724(arg0, 4);
    func_0203dea0(arg0, 1);
}
