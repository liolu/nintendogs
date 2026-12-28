#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x146];
    s32 unk_244;
} Obj;
s32 func_02036510(M2C_UNK);
void func_02039448(M2C_UNK);
void func_02027668(M2C_UNK, M2C_UNK);
void func_02027654(M2C_UNK, M2C_UNK);
void func_02037450(M2C_UNK, M2C_UNK);
s32 func_0200f8e0(M2C_UNK);
s32 func_020289d0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020397fc(M2C_UNK);
void func_0203b778(s32);
void func_020453f8(Obj *arg0) {
    s32 c;
    s32 t;
    u32 q;
    s32 temp_r0;

    if (arg0->unk_fc > 0x14) {
        arg0->unk_244 = 0;
        func_0203b778((s32) arg0);
    }
    c = 0;
    if (arg0->unk_fc > 0x64) {
        t              = (*data_0214f384 * 0x10DCD) + 1;
        q              = (u16) t * 3;
        *data_0214f384 = t;
        c              = (u16) (q >> 0x10) == 0;
    }
    temp_r0 = func_02036510((s32) arg0);
    if (temp_r0 != 0) {
        func_02039448((s32) arg0);
        func_02027668(temp_r0, (s32) arg0 + 0x278);
        func_02027654(temp_r0, (s32) arg0 + 0x3B4);
        func_02037450((s32) arg0, 0x300);
    }
    if (func_0200f8e0((s32) arg0) != 0) {
        return;
    }
    if (func_020289d0((s32) arg0, 0, 1) != 0) {
        return;
    }
    if (c == 0) {
        return;
    }
    func_020397fc((s32) arg0);
}
