/* compiler: 1.2/base */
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
    u8 pad_0[0x4];
    s32 unk_04;
    u16 unk_08;
    u8 pad_a[0x2];
} Obj;
s32 func_02003928();
void func_02065594();
s32 func_02065ccc();
s32 func_02065b78();
s32 func_0206562c();
void func_02065584();
M2C_UNK func_020bd47c(Unk1 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj *temp_r7;
    u16 temp_r2;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r5;
    s32 var_r4;
    s32 temp_r0;
    s32 temp_r1;

    temp_r7 = (Obj *) ((M2C_UNK *) ((s8 *) &data_02130458 + arg2 * 0xC));
    temp_r2 = temp_r7->unk_08;
    temp_r4 = temp_r7->unk_04;
    var_r6  = temp_r4 * temp_r2;
    var_r5  = 0;
    var_r4  = (s32) func_02003928(arg1, var_r6 * 2);
    func_02065594(data_0215b834);
    arg0->unk_00 = arg2;
    arg0->unk_02 = temp_r7->unk_08;
    arg0->unk_04 = temp_r7->unk_04;
    arg0->unk_08 = arg3;
    arg0->unk_0c = arg1;
    arg0->unk_10 = var_r4;
    arg0->unk_14 = var_r4 + var_r6;
    func_02065ccc(arg3, arg0->unk_10, var_r6, var_r5, var_r5, 1, 6, 1, 0);
    func_02065b78();
    temp_r1 = func_0206562c();
    func_02065ccc(arg3 + 0x20000, arg0->unk_14, var_r6, var_r5, var_r5, 1, 6, 1, 0);
    func_02065b78();
    temp_r0 = func_0206562c();
    if (temp_r1 != 0 || temp_r0 != 0) {
        var_r5 = 3;
    }
    func_02065584(data_0215b834);
    return var_r5;
}
