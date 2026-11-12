/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov004_021684e4(void *);
void func_ov004_021652c4(void *, s32);
void func_0209c92c(s32);

void func_ov004_02165278(void *arg0) {
    if (*(u16 *) ((u8 *) arg0 + 0xFC) < 0x190) {
        func_ov004_021684e4(arg0);
    }
    func_ov004_021652c4(arg0, 0);
    if (*(s16 *) ((u8 *) arg0 + 0xEA) == 0x4C6) {
        return;
    }
    func_0209c92c(1);
}
