/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void func_020300fc(void *);
extern void func_0202ee68(void *);

void func_ov003_021683b8(void *arg0) {
    *(s16 *) ((u8 *) arg0 + 0x150) = 0x93;
    func_020300fc(arg0);
    func_0202ee68(arg0);
}
