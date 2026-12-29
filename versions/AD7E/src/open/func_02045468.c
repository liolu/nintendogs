#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x146];
    s32 unk_244;
} Obj;
s32 func_02036580(M2C_UNK);
void func_020394b8(M2C_UNK);
void func_020276d8(M2C_UNK, M2C_UNK);
void func_020276c4(M2C_UNK, M2C_UNK);
void func_020374c0(M2C_UNK, M2C_UNK);
s32 func_0200f950(M2C_UNK);
s32 func_02028a40(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0203986c(M2C_UNK);
void func_0203b7e8(s32);
void func_02045468(Obj *arg0) {
    s32 c;
    s32 t;
    u32 q;
    s32 temp_r0;

    if (arg0->unk_fc > 0x14) {
        arg0->unk_244 = 0;
        func_0203b7e8((s32) arg0);
    }
    c = 0;
    if (arg0->unk_fc > 0x64) {
        t              = (*data_0214fb88 * 0x10DCD) + 1;
        q              = (u16) t * 3;
        *data_0214fb88 = t;
        c              = (u16) (q >> 0x10) == 0;
    }
    temp_r0 = func_02036580((s32) arg0);
    if (temp_r0 != 0) {
        func_020394b8((s32) arg0);
        func_020276d8(temp_r0, (s32) arg0 + 0x278);
        func_020276c4(temp_r0, (s32) arg0 + 0x3B4);
        func_020374c0((s32) arg0, 0x300);
    }
    if (func_0200f950((s32) arg0) != 0) {
        return;
    }
    if (func_02028a40((s32) arg0, 0, 1) != 0) {
        return;
    }
    if (c == 0) {
        return;
    }
    func_0203986c((s32) arg0);
}
