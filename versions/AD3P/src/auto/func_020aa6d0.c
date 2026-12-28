/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020042e8(M2C_UNK);

void func_020aa6d0(void) {
    func_020042e8(*((s32 *) data_0215929c));
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
}
