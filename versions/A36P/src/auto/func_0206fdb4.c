/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02071088(void);
void func_020898f4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02089ecc(void);
void func_02089f0c(M2C_UNK);
void func_02089f9c(M2C_UNK);

void func_0206fdb4(void) {
    s32 temp_r4;

    func_02071088();
    func_020898f4(0, 0, 0, 0);
    temp_r4 = func_02089ecc();
    func_02089f9c(1);
    func_02089f0c(temp_r4);
}
