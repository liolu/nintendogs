#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    u16 unk_44;
    s16 unk_46;
} Obj;
s32 func_020475bc(M2C_UNK, M2C_UNK);
void func_0204fca8(s32);
s32 func_02028194(s32);
void func_02024db0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d260(M2C_UNK);
void func_02035d08(M2C_UNK, M2C_UNK);
M2C_UNK func_020356ec(M2C_UNK);
void func_0202fd30(M2C_UNK);
s32 func_020788c4(s32);
s32 func_02074868(s32);
s32 func_0207476c(s32);
void func_02074854(s32, s32, s32);
void func_02074764(s32, s32);
void func_02074778(s32, s32);
void func_020746f8(s32, s32);
s32 func_02078904(s32);
void func_0207435c(s32, s32);
s32 func_020b352c(s32 arg0, s16 arg1) {
    u8 *base;
    s32 idx;
    u16 v;
    u32 s;
    u32 *tbl;

    base = (u8 *) arg0 + 0xc4;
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
