/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020039e4(void);
void func_0210761c(void);
void func_0211b9c0(void);
M2C_UNK func_0211b9dc(void);

void func_0209b9b8(void) {
    if (func_0211b9dc() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_0210761c();
    func_0211b9c0();
}
