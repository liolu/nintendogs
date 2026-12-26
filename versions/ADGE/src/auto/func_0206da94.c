/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;

M2C_UNK func_0206dbf0(void);
M2C_UNK func_02080c28(void);
void func_02080c3c(M2C_UNK);

extern M2C_UNK data_0214f550;

s32 func_0206da94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_02080c28();
    if (((Obj *) &data_0214f550)->unk_00 != 0) {
        func_02080c3c(temp_r0);
        return 1;
    }
    ((Obj *) &data_0214f550)->unk_00 = 1;
    func_02080c3c(temp_r0);
    ((Obj *) &data_0214f550)->unk_14 = 2;
    ((Obj *) &data_0214f550)->unk_18 = 0;
    ((Obj *) &data_0214f550)->unk_08    = arg0;
    ((Obj *) &data_0214f550)->unk_0c  = arg1;
    ((Obj *) &data_0214f550)->unk_04    = arg2;
    ((Obj *) &data_0214f550)->unk_10 = arg3;
    if (func_0206dbf0() != 0) {
        return 0;
    }
    return 3;
}
