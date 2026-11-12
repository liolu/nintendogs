/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov006_02161f1c(void *);
void func_ov006_02161c90(void *);

void func_ov006_02161c64(void *arg0) {
    s32 *cnt = *(s32 **) ((u8 *) arg0 + 0x2C);

    *cnt += 1;
    func_ov006_02161f1c(arg0);
    func_ov006_02161c90(arg0);
}
