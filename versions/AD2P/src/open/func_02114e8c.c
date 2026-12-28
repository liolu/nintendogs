#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003d90(s32);
extern void func_ov006_021647f0(s32);
extern void func_02109150(s32);
void func_02117728(M2C_UNK);
void func_02108e6c(M2C_UNK);
M2C_UNK func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039d8(void);                        /* extern */
void func_020fcfa4(void);                           /* extern */
s32 func_020bc1b8(M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114e8c(void) {
    s32 v;

    func_02003d90(0x10);
    func_ov006_021647f0(1);
    v = ((Obj *) data_0215bca8)->unk_a8;
    if (v == 7) {
        func_02109150(0);
        return;
    }
    if (v == 8) {
        func_02109150(1);
    }
}
