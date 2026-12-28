/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020b08c4(void);
M2C_UNK func_020b0904(void);

s32 func_020b08a4(void) {
    s32 temp_r4;

    temp_r4 = func_020b0904();
    return (0x100 - temp_r4) - func_020b08c4();
}
