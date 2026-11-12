/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void func_02026b9c(void *);
extern void func_02025538(void *);
extern u32 *data_0214da84;

void func_ov004_0216c050(void *arg0) {
    u32 t;
    u32 h;

    *(u16 *) ((u8 *) arg0 + 0x152) = 0x133;
    func_02026b9c(arg0);
    func_02025538(arg0);
    t                              = (*data_0214da84) * 0x10DCD + 1;
    *data_0214da84                 = t;
    h                              = (u16) t;
    *(u32 *) ((u8 *) arg0 + 0x46C) = (u16) ((h * 0x65) >> 16) + 0x64;
}
