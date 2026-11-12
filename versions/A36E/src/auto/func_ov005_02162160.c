/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02080a44(M2C_UNK, M2C_UNK);
void func_02104ac8(M2C_UNK);

extern s32 *data_0215492c;

void func_ov005_02162160(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x214);
    func_02104ac8(arg0);
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 4);
    if (temp_r1 == 0) {
        return;
    }
    if (data_0215492c != NULL) {
        var_r2 = *data_0215492c;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        return;
    }
    if (data_0215492c != NULL) {
        var_r0 = *data_0215492c;
    } else {
        var_r0 = 0;
    }
    func_02080a44(var_r0, temp_r1);
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
}
