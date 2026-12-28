#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d80];
    u32 unk_1d80;
} Obj;
void func_02107c74(M2C_UNK);
void func_020f9614(M2C_UNK);
M2C_UNK func_020ed280(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020edc34(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021054e4(void) {
    s32 i;
    u8 *b;
    u8 *a;

    ((Obj *) data_02159eb4)->unk_1d80 = 0;
    a                                 = (u8 *) data_02159eb4 + 0xC4;
    func_02107c74((s32) (a + 0x18));
    func_02107c74((s32) (a + 0x54));
    func_02107c74((s32) (a + 0x90));
    b = a + 0xCC;
    a = a + 0x180;
    for (i = 0; i < 3; i++) {
        func_02107c74((s32) b);
        func_02107c74((s32) a);
        b += 0x3C;
        a += 0x3C;
    }
    func_020f9614(1);
}
