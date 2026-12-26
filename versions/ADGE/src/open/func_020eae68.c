#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} Obj;
extern s32 data_02159e70;
void func_020d6068(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ebc18(s32, s32, s32, s32);
void func_020ebcb4(s32, s32, s32, s32);
void func_020e8570(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020b114c(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020eae68(u16 arg0, u16 arg1, u16 arg2) {
    Obj *p = (Obj *) ((u8 *) data_02159e70 + 0xC840);

    p->unk_04   = 2;
    p->unk_08   = arg0;
    p->unk_0a = arg1;
    p->unk_0c = arg2;
    func_020d6068(2, 8, 1);
}
