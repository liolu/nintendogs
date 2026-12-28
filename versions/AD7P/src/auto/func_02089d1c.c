/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02089d3c(void);
M2C_UNK func_02089d7c(void);

s32 func_02089d1c(void) {
    s32 temp_r4;

    temp_r4 = func_02089d7c();
    return (0x100 - temp_r4) - func_02089d3c();
}
