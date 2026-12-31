/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
s32 func_02003844();
void func_020961b0();
s32 func_020969f4();
s32 func_02096874();
s32 func_02096248();
void func_020961a0();
void func_02105de4(Unk1 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj *temp_r7;
    u16 temp_r2;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;

    temp_r7 = (Obj *) ((M2C_UNK *) ((s8 *) &data_0212f5ac + arg2 * 0xC));
    temp_r2 = temp_r7->unk_08;
    temp_r4 = temp_r7->unk_04;
    var_r6  = temp_r4 * temp_r2;
    var_r4  = (s32) func_02003844(arg1, var_r6 * 2);
    func_020961b0(data_021569e8);
    arg0->unk_00 = arg2;
    arg0->unk_02 = temp_r7->unk_08;
    arg0->unk_04 = temp_r7->unk_04;
    arg0->unk_08 = arg3;
    arg0->unk_0c = arg1;
    arg0->unk_10 = var_r4;
    arg0->unk_14 = var_r4 + var_r6;
    func_020969f4(arg3, arg0->unk_10, var_r6, 0, 0, 1);
    func_02096874();
    func_02096248();
    func_020969f4(arg3 + 0x20000, arg0->unk_14, var_r6, 0, 0, 1);
    func_02096874();
    func_02096248();
    func_020961a0(data_021569e8);
}
