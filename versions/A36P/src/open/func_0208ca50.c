#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    u16 unk_44;
    s16 unk_46;
} Obj;
s32 func_0204754c(M2C_UNK, M2C_UNK);
void func_0204fc38(s32);
s32 func_02028124(s32);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1f0(M2C_UNK);
void func_02035c98(M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_0202fcc0(M2C_UNK);
s32 func_020781d4(s32);
s32 func_02074178(s32);
s32 func_0207407c(s32);
void func_02074164(s32, s32, s32);
void func_02074074(s32, s32);
void func_02074088(s32, s32);
void func_02074008(s32, s32);
s32 func_02078214(s32);
void func_02073c6c(s32, s32);
s32 func_0208ca50(s32 arg0, s16 arg1) {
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
