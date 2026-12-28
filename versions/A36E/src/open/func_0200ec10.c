#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x17];
    s8 unk_a0;
    u8 unk_a1[0x65];
    u16 unk_106;
    u8 unk_108[0x164];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
} Obj;

s32 func_01ffdb08(s16 arg0);
s32 func_020350c0(s32 arg0);
s32 func_02035024(s32 arg0);
M2C_UNK func_02027644(M2C_UNK arg0, M2C_UNK arg1);
M2C_UNK func_020326ac(M2C_UNK arg0, M2C_UNK arg1);
M2C_UNK func_0203900c();
M2C_UNK func_02037050(M2C_UNK arg0, M2C_UNK arg1);
M2C_UNK func_02028714(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_0202f97c(M2C_UNK arg0);

void func_0200ec10(s32 arg0) {
    s16 i;
    s32 var_r4;
    s32 temp;

    i      = 0;
    var_r4 = -1;
    ((Obj *) arg0)->unk_106++;
    ((Obj *) arg0)->unk_26c = 0;
    ((Obj *) arg0)->unk_270 = 0;
    ((Obj *) arg0)->unk_274 = 0;
    for (; i < 3; i++) {
        if (i == ((Obj *) arg0)->unk_88) {
            continue;
        }
        temp = func_01ffdb08(i);
        if (temp == 0) {
            continue;
        }
        if (func_020350c0(temp) == 0) {
            if (func_02035024(temp) == 0) {
                continue;
            }
        }
        func_02027644(temp, arg0 + 0x26C);
        if (func_020326ac(arg0, i) != 0) {
            var_r4 = i;
        }
    }
    func_0203900c(arg0);
    func_02037050(arg0, 0x392);
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if ((((Obj *) arg0)->unk_a0 == 0) || (var_r4 != -1) || (((Obj *) arg0)->unk_106 > 0xC8)) {
        func_0202f97c(arg0);
    }
}
