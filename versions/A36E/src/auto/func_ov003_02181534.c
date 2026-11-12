/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02022b6c(void *);
s32 func_0202c088(void *, s32);
s32 func_0203527c(void *);
void func_0203e4e8(void *, s32);

void func_ov003_02181534(void *arg0) {
    func_02022b6c(arg0);
    if (func_0202c088(arg0, 8) != 0) {
        return;
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    func_0203e4e8(arg0, 0xF4);
}
