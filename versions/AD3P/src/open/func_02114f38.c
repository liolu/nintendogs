#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d80];
    u32 unk_1d80;
} Obj;
void func_02117728(M2C_UNK);
void func_02108e6c(M2C_UNK);
M2C_UNK func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039d8(void);                        /* extern */
void func_020fcfa4(void);                           /* extern */
s32 func_020bc1b8(M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114f38(void) {
    s32 i;
    u8 *b;
    u8 *a;

    ((Obj *) data_0215bca8)->unk_1d80 = 0;
    a                                 = (u8 *) data_0215bca8 + 0xC4;
    func_02117728((s32) (a + 0x18));
    func_02117728((s32) (a + 0x54));
    func_02117728((s32) (a + 0x90));
    b = a + 0xCC;
    a = a + 0x180;
    for (i = 0; i < 3; i++) {
        func_02117728((s32) b);
        func_02117728((s32) a);
        b += 0x3C;
        a += 0x3C;
    }
    func_02108e6c(1);
}
