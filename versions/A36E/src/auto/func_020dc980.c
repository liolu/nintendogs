/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_020ef408(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020ef42c(M2C_UNK, M2C_UNK);

extern void *data_02154940;

void func_020dc980(void) {
    s32 var_r6;

    if (M2C_FIELD(data_02154940, s32 *, 0xB8) != 7) {
        return;
    }
    var_r6 = 0;
    do {
        func_020ef408(2, var_r6 + 7, func_020ef42c(2, 0xE));
        var_r6 += 1;
    } while (var_r6 < 6);
    M2C_FIELD(data_02154940, s32 *, 0xA10) = 0;
}
