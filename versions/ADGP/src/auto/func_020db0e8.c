/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c8d3c(void);
void func_020cfa34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_021592cc;
extern void *data_021592a8;

void func_020db0e8(s32 arg0) {
    s16 temp_r2;
    s16 temp_r2_2;
    s32 temp_r0;
    void *var_r5;

    temp_r2 = M2C_FIELD(data_021592a8, s16 *, 0x7A);
    if (((s32) temp_r2 < 0) || ((s32) M2C_FIELD(data_021592cc, s16 *, 0x20) <= (s32) temp_r2)) {
        var_r5 = NULL;
    } else {
        var_r5 = M2C_FIELD((data_021592cc + (temp_r2 * 4)), void **, 4);
    }
    temp_r0 = func_020c8d3c();
    if (var_r5 == NULL) {
        return;
    }
    if (temp_r0 == -1) {
        return;
    }
    temp_r2_2 = M2C_FIELD(var_r5, s16 *, 0x98);
    if (temp_r0 != temp_r2_2) {
        return;
    }
    func_020cfa34(arg0, 0x12, (s32) temp_r2_2, 4);
}
