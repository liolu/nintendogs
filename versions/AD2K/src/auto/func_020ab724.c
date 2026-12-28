/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0208741c(M2C_UNK);

void func_020ab724(void) {
    func_0208741c(*((s32 *) data_0215ca48));
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
}
