/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02089df8(void);
M2C_UNK func_02089e38(void);

s32 func_02089dd8(void) {
    s32 temp_r4;

    temp_r4 = func_02089e38();
    return (0x100 - temp_r4) - func_02089df8();
}
