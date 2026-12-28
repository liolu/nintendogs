#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003d1c(s32);
extern void func_ov005_0215f3ec(s32);
extern void func_020ea04c(s32);
void func_020f8090(M2C_UNK);
void func_020e9d68(M2C_UNK);
M2C_UNK func_020de434(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003964(void);                        /* extern */
void func_020dedcc(void);                           /* extern */
s32 func_0206b878(M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f5878(void) {
    s32 v;

    func_02003d1c(0x10);
    func_ov005_0215f3ec(1);
    v = ((Obj *) data_021554e8)->unk_a8;
    if (v == 7) {
        func_020ea04c(0);
        return;
    }
    if (v == 8) {
        func_020ea04c(1);
    }
}
