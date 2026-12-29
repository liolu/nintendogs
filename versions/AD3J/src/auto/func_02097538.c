/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02002708(void);
void func_020974d4(M2C_UNK, M2C_UNK);
void func_020b0efc(void);

void func_02097538(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_02002708();
    }
    func_020974d4(1, 1);
    func_020b0efc();
}
