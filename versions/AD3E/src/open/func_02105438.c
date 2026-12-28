#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003d80(s32);
extern void func_ov006_02162a30(s32);
extern void func_020f98f8(s32);
void func_02107c74(M2C_UNK);
void func_020f9614(M2C_UNK);
M2C_UNK func_020ed280(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020edc34(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02105438(void) {
    s32 v;

    func_02003d80(0x10);
    func_ov006_02162a30(1);
    v = ((Obj *) data_02159eb4)->unk_a8;
    if (v == 7) {
        func_020f98f8(0);
        return;
    }
    if (v == 8) {
        func_020f98f8(1);
    }
}
