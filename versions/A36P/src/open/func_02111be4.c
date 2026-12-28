#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} Obj;
void func_020fc594(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021129b4(s32, s32, s32, s32);
void func_02112a50(s32, s32, s32, s32);
void func_0210f2ec(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c7544(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_02111be4(u16 arg0, u16 arg1, u16 arg2) {
    Obj *p = (Obj *) ((u8 *) data_0215be48 + 0xC840);

    p->unk_04 = 2;
    p->unk_08 = arg0;
    p->unk_0a = arg1;
    p->unk_0c = arg2;
    func_020fc594(2, 8, 1);
}
