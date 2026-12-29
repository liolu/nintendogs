/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02004274(M2C_UNK);

void func_020cd248(void) {
    func_02004274(*((s32 *) data_021554bc));
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
}
