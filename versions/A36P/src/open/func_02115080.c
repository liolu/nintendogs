#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d80];
    u32 unk_1d80;
} Obj;
void func_02117810(M2C_UNK);
void func_02108e24(M2C_UNK);
M2C_UNK func_020fc594(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039d8(void);                        /* extern */
void func_020fcf48(void);                           /* extern */
s32 func_020bc14c(M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02115080(void) {
    s32 i;
    u8 *b;
    u8 *a;

    ((Obj *) data_0215be48)->unk_1d80 = 0;
    a                                 = (u8 *) data_0215be48 + 0xC4;
    func_02117810((s32) (a + 0x18));
    func_02117810((s32) (a + 0x54));
    func_02117810((s32) (a + 0x90));
    b = a + 0xCC;
    a = a + 0x180;
    for (i = 0; i < 3; i++) {
        func_02117810((s32) b);
        func_02117810((s32) a);
        b += 0x3C;
        a += 0x3C;
    }
    func_02108e24(1);
}
