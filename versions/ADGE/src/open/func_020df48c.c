#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    s16 unk_00;
    u8 unk_02[0x6];
    u16 unk_08;
    u8 unk_0a[0xa];
    s16 unk_14;
    u8 unk_16[0x42];
    s16 unk_58;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
    u8 unk_20[0x14];
    s32 unk_34;
} Obj;
extern void *data_02159e70;
extern M2C_UNK data_0214d624;
void func_020db638(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
void func_020ddd00(s32 arg0);
void func_020df5c0(void *arg0, void *arg1);
s32 func_020ccdc8(void *arg0);
s32 func_020cbf5c(void *arg0);
void func_020df48c(Obj *arg0) {
    Unk1 *var_r4;
    s32 cond1;
    s32 cond2;

    var_r4 = (Unk1 *) (data_02159e70 + 0x4CC8);
    if (arg0->unk_00 == 0) {
        return;
    }
    cond1 = var_r4->unk_00 == 3;
    cond2 = (((Unk2 *) &data_0214d624)->unk_02 & 2) != 0;
    if (!(var_r4->unk_08 & 2) && cond2 && !cond1) {
        func_020ccdc8(var_r4);
    }
    if (func_020cbf5c(var_r4) != 0) {
        func_020db638(0, 4, 2, 2, 1, 3, (s32) (data_02159e70 + 0x4D22), var_r4->unk_14,
                      var_r4->unk_58, 0);
        func_020ddd00(arg0->unk_1c);
    }
    func_020df5c0(arg0, var_r4);
    if (var_r4->unk_00 == 2) {
        arg0->unk_0c  = 1;
        arg0->unk_34 = 0;
        arg0->unk_00    = 0;
        return;
    }
    arg0->unk_34 = 0;
}
