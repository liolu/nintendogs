/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0206d478(void);
M2C_UNK func_0206d65c(M2C_UNK, M2C_UNK);
void func_0206d684(M2C_UNK, M2C_UNK);
void func_020811bc(M2C_UNK, M2C_UNK);

void func_02081200(void) {
    if (data_02155f24 != 0) {
        return;
    }
    data_02155f24 = 1;
    func_0206d478();
    do {

    } while (func_0206d65c(0xC, 1) == 0);
    func_0206d684(0xC, (s32) func_020811bc);
}
