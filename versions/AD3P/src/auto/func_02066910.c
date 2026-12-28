/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0200277c(void);
void func_020668ac(M2C_UNK, M2C_UNK);
void func_020811a8(void);

void func_02066910(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_0200277c();
    }
    func_020668ac(1, 1);
    func_020811a8();
}
