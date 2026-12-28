#include "m2c.h"

typedef struct {
    u8 unk_00[0x8c];
    s8 unk_8c;
    u8 unk_8d[0x6];
    u8 unk_93;
} Obj;
void func_020182c0(M2C_UNK);
void func_02030d68(M2C_UNK, M2C_UNK);
extern M2C_UNK (*data_0213d684[])(M2C_UNK, M2C_UNK);
void func_020182c0(M2C_UNK arg0);
void func_02030d68(M2C_UNK arg0, M2C_UNK arg1);
extern M2C_UNK (*data_0213d684[])(M2C_UNK x, M2C_UNK y);
void func_0200f474(Obj *arg0) {
    u8 temp_r0;
    u32 var_r0;
    s32 var_r1;
    u32 var_r2;
    s8 temp_r0_2;

    func_020182c0((M2C_UNK) arg0);
    temp_r0 = arg0->unk_93;
    var_r1  = 1;
    if (temp_r0 <= 0x18) {
        var_r2 = 1 << temp_r0;
        var_r0 = 0x1800003 & var_r2;
        if (var_r0 != 0) {
            var_r1 = 0;
        }
    }
    func_02030d68((M2C_UNK) arg0, var_r1);
    temp_r0_2 = arg0->unk_8c;
    data_0213d684[temp_r0_2]((M2C_UNK) arg0, 6);
}
