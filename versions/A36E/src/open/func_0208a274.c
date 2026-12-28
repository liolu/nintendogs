#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    u16 unk_44;
    s16 unk_46;
} Obj;
s32 func_02047118(M2C_UNK, M2C_UNK);
void func_0204f804(s32);
s32 func_02028114(s32);
void func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1e0(M2C_UNK);
void func_02035898(M2C_UNK, M2C_UNK);
M2C_UNK func_0203527c(M2C_UNK);
void func_0202f8c0(M2C_UNK);
s32 func_02077ac8(s32);
s32 func_02073a6c(s32);
s32 func_02073970(s32);
void func_02073a58(s32, s32, s32);
void func_02073968(s32, s32);
void func_0207397c(s32, s32);
void func_020738fc(s32, s32);
s32 func_02077b08(s32);
void func_02073560(s32, s32);
s32 func_0208a274(s32 arg0, s16 arg1) {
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
