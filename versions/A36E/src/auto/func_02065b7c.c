/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0200276c(void);
void func_02065b18(M2C_UNK, M2C_UNK);
void func_020804c4(void);

void func_02065b7c(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_0200276c();
    }
    func_02065b18(1, 1);
    func_020804c4();
}
