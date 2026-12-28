/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020042d8(M2C_UNK);

void func_020dba70(void) {
    func_020042d8(*((s32 *) data_02159e88));
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
}
