#include "m2c.h"

typedef struct {
    u8 unk_00[0x8c];
    s8 unk_8c;
    u8 unk_8d[0x6];
    s8 unk_93;
    u8 unk_94[0x9a];
    s16 unk_12e;
} Obj;

extern M2C_UNK (*data_0213d684[])(M2C_UNK, M2C_UNK);
void func_020182c0(s32 arg0);
void func_02030d68(s32 arg0, s32 arg1);

void func_020182c0(M2C_UNK);
void func_02030d68(M2C_UNK, M2C_UNK);
void func_0200f640(Obj *arg0) {
    s8 v;
    u32 var_r0;
    s32 var_r1;
    s8 temp_r0_2;

    func_020182c0((s32) arg0);
    v = arg0->unk_93;
    if (v != 0 && v != 1 && v != 0x17 && v != 0x18) {
        arg0->unk_12e = 0x2000;
    }
    var_r1 = 1;
    var_r0 = (u8) arg0->unk_93;
    if (var_r0 <= 0x18) {
        var_r0 = (1 << var_r0) & 0x1800003;
        if (var_r0 != 0) {
            var_r1 = 0;
        }
    }
    func_02030d68((s32) arg0, var_r1);
    temp_r0_2 = arg0->unk_8c;
    data_0213d684[temp_r0_2]((s32) arg0, 0xC);
}
