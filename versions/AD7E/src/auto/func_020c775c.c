/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02004358(M2C_UNK);

void func_020c775c(void) {
    func_02004358(*((s32 *) data_0215b888));
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
}
