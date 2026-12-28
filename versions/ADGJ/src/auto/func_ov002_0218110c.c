/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0202c4b0(void *arg0);
s32 func_0203eb18(void);
void func_ov002_021840fc(void *arg0, s32 a1, s32 a2, s32 a3);

void func_ov002_0218110c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0203eb18();
    func_0202c4b0(arg0);
    func_ov002_021840fc(arg0, 8, 0x7f, temp_r4);
}
