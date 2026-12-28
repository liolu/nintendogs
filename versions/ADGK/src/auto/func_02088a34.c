/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02063c1c(void);
void func_0207a138(M2C_UNK, M2C_UNK);

void func_02088a34(void) {
    func_0207a138(1, 1);
    func_02063c1c();
    *(s32 *) 0x04001000 |= 0x10000;
}
