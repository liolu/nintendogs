/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02032518(void *);
void func_02039028(void *);
void func_02037050(void *, s32);
s32 func_0203501c(void *);
void func_ov003_0219474c(void *, s32);

void func_ov003_0218a6a0(void *arg0) {
    if (func_02032518(arg0) != 0) {
        func_02039028(arg0);
    }
    func_02037050(arg0, 0x300);
    if (*(s8 *) ((u8 *) arg0 + 0xA0) != 0) {
        return;
    }
    if (*(s8 *) ((u8 *) arg0 + 0xA1) != 0) {
        return;
    }
    func_ov003_0219474c(arg0, func_0203501c(arg0));
}
