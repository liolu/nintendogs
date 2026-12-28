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
void func_0206cf80(u16, void *, s32);
void func_0207e68c(s32);
s32 func_0207e2d0(s32, u32);
s32 func_02003570(s32, s32);
void *func_020c88bc(s16);
void func_020ec1bc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_0209c4a8(void *, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_020ebce8(void) {
    s32 i;
    volatile u16 z;
    s8 *cur;

    if (((Obj *) data_0215ba28)->unk_00 == 0) {
        return;
    }
    cur = (s8 *) data_0215ba28 + 8;
    for (i = 0; i < 10; i++) {
        if (((Unk1 *) cur)->unk_08 != 0) {
            func_0207e68c(((Unk1 *) cur)->unk_0c);
            z = 0;
            func_0206cf80(z, cur, 0x10);
        }
        cur += 0x10;
    }
    func_0207e2d0(((Obj *) data_0215ba28)->unk_04, 0x434E535F);
    ((Obj *) data_0215ba28)->unk_00 = 0;
}
