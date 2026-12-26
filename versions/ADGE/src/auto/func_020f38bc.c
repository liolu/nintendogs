/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

M2C_UNK func_020ce8c4(void);

void func_020f38bc(Obj *arg0) {
    s16 var_r0;
    s32 temp_r0;

    temp_r0 = func_020ce8c4();
    if (temp_r0 < 0x3E8) {
        var_r0 = 0;
    } else if (temp_r0 < 0x1388) {
        var_r0 = 1;
    } else if (temp_r0 < 0x3A98) {
        var_r0 = 2;
    } else if (temp_r0 < 0xC350) {
        var_r0 = 3;
    } else {
        var_r0 = 4;
    }
    arg0->unk_02 = var_r0;
}
