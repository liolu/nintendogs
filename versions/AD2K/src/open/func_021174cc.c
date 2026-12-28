#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02086ec4(s32);
extern void func_ov006_02167890(s32);
extern void func_02109e30(s32);
void func_02119d5c(M2C_UNK);
void func_02109b4c(M2C_UNK);
M2C_UNK func_020fd60c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02086b0c(void);                        /* extern */
void func_020fdfb8(void);                           /* extern */
s32 func_020bd214(M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021174cc(void) {
    s32 v;

    func_02086ec4(0x10);
    func_ov006_02167890(1);
    v = ((Obj *) data_0215ec98)->unk_a8;
    if (v == 7) {
        func_02109e30(0);
        return;
    }
    if (v == 8) {
        func_02109e30(1);
    }
}
