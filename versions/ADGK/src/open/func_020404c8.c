#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x146];
    s32 unk_244;
} Obj;
s32 func_020315e0(M2C_UNK);
void func_02034518(M2C_UNK);
void func_02022738(M2C_UNK, M2C_UNK);
void func_02022724(M2C_UNK, M2C_UNK);
void func_02032520(M2C_UNK, M2C_UNK);
s32 func_0200a9b0(M2C_UNK);
s32 func_02023aa0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020348cc(M2C_UNK);
void func_02036848(s32);
void func_020404c8(Obj *arg0) {
    s32 c;
    s32 t;
    u32 q;
    s32 temp_r0;

    if (arg0->unk_fc > 0x14) {
        arg0->unk_244 = 0;
        func_02036848((s32) arg0);
    }
    c = 0;
    if (arg0->unk_fc > 0x64) {
        t              = (*data_02151e84 * 0x10DCD) + 1;
        q              = (u16) t * 3;
        *data_02151e84 = t;
        c              = (u16) (q >> 0x10) == 0;
    }
    temp_r0 = func_020315e0((s32) arg0);
    if (temp_r0 != 0) {
        func_02034518((s32) arg0);
        func_02022738(temp_r0, (s32) arg0 + 0x278);
        func_02022724(temp_r0, (s32) arg0 + 0x3B4);
        func_02032520((s32) arg0, 0x300);
    }
    if (func_0200a9b0((s32) arg0) != 0) {
        return;
    }
    if (func_02023aa0((s32) arg0, 0, 1) != 0) {
        return;
    }
    if (c == 0) {
        return;
    }
    func_020348cc((s32) arg0);
}
