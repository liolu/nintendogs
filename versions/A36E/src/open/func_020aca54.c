#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

typedef struct {
    s16 unk0;
    s16 unk2;
} UnkStruct_020aca54;

extern void func_020917f0();
M2C_UNK _u32_div_f(M2C_UNK, M2C_UNK);
void func_020aca54(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[4];

    ((Obj *) sp0)->unk_02 = arg0;
    ((Obj *) sp0)->unk_00 = 0;
    func_020917f0((M2C_UNK) sp0, arg1);
}
