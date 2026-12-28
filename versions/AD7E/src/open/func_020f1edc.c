#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d84];
    u32 unk_1d80;
} Obj;
void func_020f46cc(M2C_UNK);
void func_020e5890(M2C_UNK);
M2C_UNK func_020d9074(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020d9a28(void);                           /* extern */
s32 func_020910b0(M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f1edc(void) {
    s32 i;
    u8 *b;
    u8 *a;

    ((Obj *) data_0215b8b4)->unk_1d80 = 0;
    a                                 = (u8 *) data_0215b8b4 + 0xC4;
    func_020f46cc((s32) (a + 0x18));
    func_020f46cc((s32) (a + 0x54));
    func_020f46cc((s32) (a + 0x90));
    b = a + 0xCC;
    a = a + 0x180;
    for (i = 0; i < 3; i++) {
        func_020f46cc((s32) b);
        func_020f46cc((s32) a);
        b += 0x3C;
        a += 0x3C;
    }
    func_020e5890(1);
}
