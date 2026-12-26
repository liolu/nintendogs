#include "m2c.h"
#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
} Obj;
extern u16 data_02159e34;
s32 func_020038a8();
void func_02065144();
s32 func_020659e4();
s32 func_02065820();
s32 func_020651dc();
void func_02065134();
M2C_UNK func_020d17a8(Unk1 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj *temp_r7;
    u16 temp_r2;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r5;
    s32 var_r4;
    s32 temp_r0;

    temp_r7 = (Obj *) ((M2C_UNK *) ((s8 *) &data_02130e54 + arg2 * 0xC));
    temp_r2 = temp_r7->unk_08;
    temp_r4 = temp_r7->unk_04;
    var_r6  = temp_r4 * temp_r2;
    var_r5  = 0;
    var_r4  = (s32) func_020038a8(arg1, var_r6 * 2);
    func_02065144(data_02159e34);
    arg0->unk_00    = arg2;
    arg0->unk_02    = temp_r7->unk_08;
    arg0->unk_04    = temp_r7->unk_04;
    arg0->unk_08    = arg3;
    arg0->unk_0c  = arg1;
    arg0->unk_10 = var_r4;
    arg0->unk_14 = var_r4 + var_r6;
    func_020659e4(arg3, arg0->unk_10, var_r6, var_r5, var_r5, 1);
    func_02065820();
    var_r4 = func_020651dc();
    func_020659e4(arg3 + 0x20000, arg0->unk_14, var_r6, var_r5, var_r5, 1);
    func_02065820();
    temp_r0 = func_020651dc();
    if (var_r4 != 0 || temp_r0 != 0) {
        var_r5 = 3;
    }
    func_02065134(data_02159e34);
    return var_r5;
}
