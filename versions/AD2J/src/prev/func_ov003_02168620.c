/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void func_02030544(void *);
extern void func_0202ee68(void *);

void func_ov003_02168620(void *arg0) {
    *(s16 *) ((u8 *) arg0 + 0x150) = 0x30;
    func_02030544(arg0);
    func_0202ee68(arg0);
}
