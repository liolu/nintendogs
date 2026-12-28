#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d84];
    u32 unk_1d80;
} Obj;
void func_02119d5c(M2C_UNK);
void func_02109b4c(M2C_UNK);
M2C_UNK func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02086b0c(void);                        /* extern */
void func_020fdfb8(void);                           /* extern */
s32 func_020bd214(M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02117578(void) {
    s32 i;
    u8 *b;
    u8 *a;

    ((Obj *) data_0215ec98)->unk_1d80 = 0;
    a                                 = (u8 *) data_0215ec98 + 0xC4;
    func_02119d5c((s32) (a + 0x18));
    func_02119d5c((s32) (a + 0x54));
    func_02119d5c((s32) (a + 0x90));
    b = a + 0xCC;
    a = a + 0x180;
    for (i = 0; i < 3; i++) {
        func_02119d5c((s32) b);
        func_02119d5c((s32) a);
        b += 0x3C;
        a += 0x3C;
    }
    func_02109b4c(1);
}
