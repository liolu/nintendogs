/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020fdfb8(void);
void func_02119270(void);

void func_021195f4(s32 arg0) {
    if (*(M2C_UNK *) arg0 == 1) {
        func_02119270();
    }
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 <= 0xA) {
        return;
    }
    func_020fdfb8();
}
