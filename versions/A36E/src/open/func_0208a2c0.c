#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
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
void func_0208a2c0(s32 arg0, s16 arg1) {
    Obj *ptr = (Obj *) ((s8 *) arg0 + 0xC0 + arg1 * 12);

    if (ptr->unk_02 == 2) {
        ptr->unk_00 ^= 1;
        ptr->unk_02 = 0;
    }
}
