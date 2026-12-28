#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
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
void func_0208c9f0(s32 arg0, s16 arg1) {
    Obj *ptr = (Obj *) ((s8 *) arg0 + 0xc4 + arg1 * 12);

    if (ptr->unk_02 == 2) {
        ptr->unk_00 ^= 1;
        ptr->unk_02 = 0;
    }
}
