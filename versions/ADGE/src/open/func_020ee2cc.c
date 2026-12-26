#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d80];
    u32 unk_1d80;
} Obj;
extern void *data_02159e70;
void func_020f0a5c(M2C_UNK);
void func_020e23fc(M2C_UNK);
M2C_UNK func_020d6068(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020d6a1c(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ee2cc(void) {
    s32 i;
    u8 *b;
    u8 *a;

    ((Obj *) data_02159e70)->unk_1d80 = 0;
    a                                       = (u8 *) data_02159e70 + 0xC4;
    func_020f0a5c((s32) (a + 0x18));
    func_020f0a5c((s32) (a + 0x54));
    func_020f0a5c((s32) (a + 0x90));
    b = a + 0xCC;
    a = a + 0x180;
    for (i = 0; i < 3; i++) {
        func_020f0a5c((s32) b);
        func_020f0a5c((s32) a);
        b += 0x3C;
        a += 0x3C;
    }
    func_020e23fc(1);
}
