/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003980(void);
void func_020dedcc(void);
void func_020f24e4(void);
M2C_UNK func_020f2500(void);

void func_020b90f8(void) {
    if (func_020f2500() == 0) {
        return;
    }
    if (func_02003980() == 0) {
        return;
    }
    func_020dedcc();
    func_020f24e4();
}
