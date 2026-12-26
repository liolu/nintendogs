#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void *data_02159e70;
extern void func_02003d80(s32);
extern void func_ov006_02162a30(s32);
extern void func_020e26e0(s32);
void func_020f0a5c(M2C_UNK);
void func_020e23fc(M2C_UNK);
M2C_UNK func_020d6068(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020d6a1c(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ee220(void) {
    s32 v;

    func_02003d80(0x10);
    func_ov006_02162a30(1);
    v = ((Obj *) data_02159e70)->unk_a8;
    if (v == 7) {
        func_020e26e0(0);
        return;
    }
    if (v == 8) {
        func_020e26e0(1);
    }
}
