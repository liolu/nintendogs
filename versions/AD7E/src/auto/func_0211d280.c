/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003a64(void);
void func_020d9a28(void);
void func_020eea14(void);
M2C_UNK func_020eea30(void);

void func_0211d280(void) {
    if (func_020eea30() == 0) {
        return;
    }
    if (func_02003a64() == 0) {
        return;
    }
    func_020d9a28();
    func_020eea14();
}
