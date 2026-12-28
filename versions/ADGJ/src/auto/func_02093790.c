/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020b0428(M2C_UNK);
void func_02093f0c(void);
void func_020940d8(void);

void func_02093790(void) {
    if (data_0214d768 != 0) {
        return;
    }
    data_0214d768 = 1;
    func_020b0428((s32) &data_0214d76c);
    func_02093f0c();
    func_020940d8();
}
