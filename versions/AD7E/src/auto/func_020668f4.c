/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020027ec(void);
void func_02066890(M2C_UNK, M2C_UNK);
void func_020813c8(void);

void func_020668f4(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_020027ec();
    }
    func_02066890(1, 1);
    func_020813c8();
}
