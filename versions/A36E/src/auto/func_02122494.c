/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_021224b4(void);
M2C_UNK func_021224f4(void);

s32 func_02122494(void) {
    s32 temp_r4;

    temp_r4 = func_021224f4();
    return (0x100 - temp_r4) - func_021224b4();
}
