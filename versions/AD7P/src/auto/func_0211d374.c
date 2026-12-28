/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003a64(void);
void func_020fd244(void);
void func_0211227c(void);
M2C_UNK func_02112298(void);

void func_0211d374(void) {
    if (func_02112298() == 0) {
        return;
    }
    if (func_02003a64() == 0) {
        return;
    }
    func_020fd244();
    func_0211227c();
}
