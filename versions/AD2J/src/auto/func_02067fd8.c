/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02068828(void);

extern s32 data_0214a6d4;
extern s32 data_0214a6c0;
extern s32 data_0214a6d0;

void func_02067fd8(void) {
    if (data_0214a6d0 != 0) {
        return;
    }
    func_02068828();
    data_0214a6c0 = data_0214a6d4;
    data_0214a6d0 = 1;
}
