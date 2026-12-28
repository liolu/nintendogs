/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020039f4(void);
void func_020fcfa4(void);
void func_02111a0c(void);
M2C_UNK func_02111a28(void);

void func_0211cb5c(void) {
    if (func_02111a28() == 0) {
        return;
    }
    if (func_020039f4() == 0) {
        return;
    }
    func_020fcfa4();
    func_02111a0c();
}
