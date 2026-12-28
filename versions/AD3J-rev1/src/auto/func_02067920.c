/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02002708(void);
void func_020678bc(M2C_UNK, M2C_UNK);
void func_02081288(void);

void func_02067920(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_02002708();
    }
    func_020678bc(1, 1);
    func_02081288();
}
