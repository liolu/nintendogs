/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02026b9c(void *);
void func_02025538(void *);
extern u32 *data_0214da84;

void func_ov004_0216c0c4(void *arg0) {
    u32 *p;
    u16 t;

    *(s16 *) ((u8 *) arg0 + 0x152) = 0x12F;
    func_02026b9c(arg0);
    func_02025538(arg0);
    p                              = data_0214da84;
    t                              = (u16) (*p * 0x10DCD + 1);
    *p                             = *p * 0x10DCD + 1;
    *(s32 *) ((u8 *) arg0 + 0x46C) = (u16) (((u32) t * 0x65) >> 16) + 0x64;
}
