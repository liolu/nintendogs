/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void func_020304a8(void *);
extern void func_0202ee68(void *);

void func_ov003_021684bc(void *arg0) {
    *(s16 *) ((u8 *) arg0 + 0x150) = 0x31;
    func_020304a8(arg0);
    func_0202ee68(arg0);
}
