/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020264e4(void *);
void func_02025594(void *);
void func_02023644(void *, s32, s32);
void func_0202d804(void *, s32);

void func_ov003_0216878c(void *arg0) {
    *(s16 *) ((u8 *) arg0 + 0x152) = 0x1CD;
    func_020264e4(arg0);
    func_02025594(arg0);
    func_02023644(arg0, 0xD, 2);
    func_0202d804(arg0, 5);
}
