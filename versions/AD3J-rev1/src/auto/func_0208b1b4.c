/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_0207fc44(M2C_UNK);
M2C_UNK func_0208120c(void);
void func_02081220(M2C_UNK);
M2C_UNK func_0208a85c(M2C_UNK, M2C_UNK);
M2C_UNK func_0208b250(M2C_UNK);

void func_0208b1b4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;
    Obj *var_r5;

    var_r5  = (Obj *) arg0;
    temp_r4 = var_r5->unk_08;
    if ((s32) var_r5 == 0) {
        return;
    }
loop_3:
    temp_r0 = func_0208120c();
    if (M2C_FIELD((s32) var_r5, s32 *, 0xC) & 4) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_0207fc44((s32) var_r5 + 0x18);
        return;
    }
    var_r5->unk_0c = (s32) (var_r5->unk_0c | 8);
    func_02081220(temp_r0);
    if (func_0208a85c((s32) var_r5, var_r5->unk_10) == 6) {
        return;
    }
    var_r5 = (Obj *) func_0208b250(temp_r4);
    if ((s32) var_r5 == 0) {
        return;
    }
    goto loop_3;
}
