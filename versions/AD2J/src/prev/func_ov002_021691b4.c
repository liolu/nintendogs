/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void func_02030544(void *);
extern void func_0202f3a4(void *);

void func_ov002_021691b4(void *arg0) {
    *(s16 *) ((u8 *) arg0 + 0x150) = 0x208;
    func_02030544(arg0);
    func_0202f3a4(arg0);
}
