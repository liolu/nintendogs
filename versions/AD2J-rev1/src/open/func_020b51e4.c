#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_0206dfbc(u16, void *, s32);
void func_0207e76c(s32);
s32 func_0207e3b0(s32, u32);
s32 func_0200348c(s32, s32);
void *func_0209355c(s16);
void func_020b56a8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_0211109c(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020b51e4(void) {
    s32 i;
    volatile u16 z;
    s8 *cur;

    if (((Obj *) data_021538b4)->unk_00 == 0) {
        return;
    }
    cur = (s8 *) data_021538b4 + 8;
    for (i = 0; i < 10; i++) {
        if (((Unk1 *) cur)->unk_08 != 0) {
            func_0207e76c(((Unk1 *) cur)->unk_0c);
            z = 0;
            func_0206dfbc(z, cur, 0x10);
        }
        cur += 0x10;
    }
    func_0207e3b0(((Obj *) data_021538b4)->unk_04, 0x434E535F);
    ((Obj *) data_021538b4)->unk_00 = 0;
}
