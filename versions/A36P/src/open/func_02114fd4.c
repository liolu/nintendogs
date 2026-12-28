#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003d90(s32);
extern void func_ov006_02164990(s32);
extern void func_02109108(s32);
void func_02117810(M2C_UNK);
void func_02108e24(M2C_UNK);
M2C_UNK func_020fc594(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039d8(void);                        /* extern */
void func_020fcf48(void);                           /* extern */
s32 func_020bc14c(M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114fd4(void) {
    s32 v;

    func_02003d90(0x10);
    func_ov006_02164990(1);
    v = ((Obj *) data_0215be48)->unk_a8;
    if (v == 7) {
        func_02109108(0);
        return;
    }
    if (v == 8) {
        func_02109108(1);
    }
}
