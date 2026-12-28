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
void func_02067fe0(u16, void *, s32);
void func_020796ec(s32);
s32 func_02079330(s32, u32);
s32 func_02086634(s32, s32);
void *func_020ac884(s16);
void func_0211186c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_020c860c(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_02111398(void) {
    s32 i;
    volatile u16 z;
    s8 *cur;

    if (((Obj *) data_0215eeb8)->unk_00 == 0) {
        return;
    }
    cur = (s8 *) data_0215eeb8 + 8;
    for (i = 0; i < 10; i++) {
        if (((Unk1 *) cur)->unk_08 != 0) {
            func_020796ec(((Unk1 *) cur)->unk_0c);
            z = 0;
            func_02067fe0(z, cur, 0x10);
        }
        cur += 0x10;
    }
    func_02079330(((Obj *) data_0215eeb8)->unk_04, 0x434E535F);
    ((Obj *) data_0215eeb8)->unk_00 = 0;
}
