/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02063d0c(void);
M2C_UNK func_02063d4c(void);

s32 func_02063cec(void) {
    s32 temp_r4;

    temp_r4 = func_02063d4c();
    return (0x100 - temp_r4) - func_02063d0c();
}
