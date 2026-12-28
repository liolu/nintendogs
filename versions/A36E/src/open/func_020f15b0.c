#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003d80(s32);
extern void func_ov006_02160970(s32);
extern void func_020e5ad4(s32);
void func_020f3d68(M2C_UNK);
void func_020e57f0(M2C_UNK);
M2C_UNK func_020d9acc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_020da444(void);                           /* extern */
s32 func_021033bc(M2C_UNK);
void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f15b0(void) {
    s32 v;

    func_02003d80(0x10);
    func_ov006_02160970(1);
    v = ((Obj *) data_02154940)->unk_a8;
    if (v == 7) {
        func_020e5ad4(0);
        return;
    }
    if (v == 8) {
        func_020e5ad4(1);
    }
}
