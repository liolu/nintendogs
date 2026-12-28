/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

M2C_UNK func_0206e2f8(M2C_UNK, M2C_UNK);
M2C_UNK func_0208120c(void);
void func_02081220(M2C_UNK);
M2C_UNK func_02081238(void);
void func_0208124c(M2C_UNK);

s32 func_0207f76c(s32 arg0, Obj *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_02081238();
    } else {
        var_r5 = func_0208120c();
    }
    temp_r0 = func_0206e2f8(arg0, (s32) arg1);
    if (temp_r0 == 0) {
        if (arg2 != 0) {
            ((M2C_UNK(*)()) arg2)();
        }
        arg1->unk_04 = (s16) arg0;
    }
    if (arg3 != 0) {
        func_0208124c(var_r5);
    } else {
        func_02081220(var_r5);
    }
    return temp_r0;
}
