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
void func_0209dbd4(u16, void *, s32);
void func_020ae3e0(s32);
s32 func_020ae024(s32, u32);
s32 func_0200348c(s32, s32);
void *func_020ce360(s16);
void func_020efcb4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_02076834(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020ef7f0(void) {
    s32 i;
    volatile u16 z;
    s8 *cur;

    if (((Obj *) data_0215565c)->unk_00 == 0) {
        return;
    }
    cur = (s8 *) data_0215565c + 8;
    for (i = 0; i < 10; i++) {
        if (((Unk1 *) cur)->unk_08 != 0) {
            func_020ae3e0(((Unk1 *) cur)->unk_0c);
            z = 0;
            func_0209dbd4(z, cur, 0x10);
        }
        cur += 0x10;
    }
    func_020ae024(((Obj *) data_0215565c)->unk_04, 0x434E535F);
    ((Obj *) data_0215565c)->unk_00 = 0;
}
