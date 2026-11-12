/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02026b9c(void *);
void func_02025538(void *);
extern s32 *data_0214da84;

void func_ov004_0216c138(void *arg0) {
    s32 v;
    u16 t;

    *(s16 *) ((u8 *) arg0 + 0x152) = 0x12E;
    func_02026b9c(arg0);
    func_02025538(arg0);
    v                              = *data_0214da84 * 0x10DCD + 1;
    *data_0214da84                 = v;
    t                              = (u16) v;
    *(s32 *) ((u8 *) arg0 + 0x46C) = (s32) ((u16) (((u32) (t * 0x65)) >> 0x10) + 0x64);
}
