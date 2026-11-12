/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_ov006_02162180;
void func_0207d8c0(s32);

void func_ov006_021606e8(void) {
    void *p = data_ov006_02162180;
    func_0207d8c0(*(s32 *) ((u8 *) p + 0x28));
    p                          = data_ov006_02162180;
    *(s32 *) ((u8 *) p + 0x28) = 0;
    data_ov006_02162180        = NULL;
}
