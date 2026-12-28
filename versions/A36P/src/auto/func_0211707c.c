/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020fcf48(void);
void func_02116cf8(void);

void func_0211707c(s32 arg0) {
    if (*(M2C_UNK *) arg0 == 1) {
        func_02116cf8();
    }
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 <= 0xA) {
        return;
    }
    func_020fcf48();
}
