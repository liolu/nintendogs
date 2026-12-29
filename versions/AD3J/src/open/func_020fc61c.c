#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    u16 unk_44;
    s16 unk_46;
} Obj;
s32 func_0205079c(M2C_UNK, M2C_UNK);
void func_02058ee4(s32);
s32 func_02031a64(s32);
void func_0202e660(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02026b8c(M2C_UNK);
void func_0203f138(M2C_UNK, M2C_UNK);
M2C_UNK func_0203eb18(M2C_UNK);
void func_0203921c(M2C_UNK);
s32 func_020a8818(s32);
s32 func_020a5348(s32);
s32 func_020a524c(s32);
void func_020a5334(s32, s32, s32);
void func_020a5244(s32, s32);
void func_020a5258(s32, s32);
void func_020a51d8(s32, s32);
s32 func_020a8858(s32);
void func_020a4e3c(s32, s32);
s32 func_020fc61c(s32 arg0, s16 arg1) {
    u8 *base;
    s32 idx;
    u16 v;
    u32 s;
    u32 *tbl;

    base = (u8 *) arg0 + 0xC0;
    idx  = arg1 * 12;
    v    = *(u16 *) (base + idx);
    tbl  = (u32 *) (base + idx + (v << 2));
    s    = tbl[1];
    if (s != 0) {
        s += 0x5000;
        ((Obj *) s)->unk_46 = ((Obj *) s)->unk_46 - 1;
        if (((Obj *) s)->unk_46 <= 0) {
            ((Obj *) s)->unk_44 = 0xFFFF;
        }
    }
    return s;
}
