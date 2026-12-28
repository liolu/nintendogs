/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020027f0(void);
void func_020618f0(M2C_UNK, M2C_UNK);
void func_0207c490(void);

void func_02061954(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_020027f0();
    }
    func_020618f0(1, 1);
    func_0207c490();
}
