/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_02001cd0(void);
M2C_UNK func_0207c414(void);
void func_0207c428(M2C_UNK);

s32 func_02001fc4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0207c414();
    if (((Obj *) &data_02151e00)->unk_00 != 0) {
        func_0207c428(temp_r0);
        return 1;
    }
    ((Obj *) &data_02151e00)->unk_00 = 1;
    func_0207c428(temp_r0);
    ((Obj *) &data_02151e00)->unk_04 = arg0;
    ((Obj *) &data_02151e00)->unk_08 = arg1;
    if (func_02001cd0() != 0) {
        return 0;
    }
    return 3;
}
