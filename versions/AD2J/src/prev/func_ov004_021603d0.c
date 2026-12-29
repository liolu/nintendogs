/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void func_02030544(void *);
extern void func_0202f3a4(void *);

void func_ov004_021603d0(void *arg0) {
    *(s16 *) ((u8 *) arg0 + 0x150) = 0x40;
    func_02030544(arg0);
    func_0202f3a4(arg0);
}
