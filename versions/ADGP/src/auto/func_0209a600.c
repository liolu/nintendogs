/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020d8040(void);

void func_0209a600(void) {
    if (data_02158ecc == 0) {
        return;
    }
    func_020d8040();
    data_02158ecc = 0;
}
