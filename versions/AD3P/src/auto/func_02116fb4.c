/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020fcfa4(void);
void func_02116c30(void);

void func_02116fb4(s32 arg0) {
    if (*(M2C_UNK *) arg0 == 1) {
        func_02116c30();
    }
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 <= 0xA) {
        return;
    }
    func_020fcfa4();
}
