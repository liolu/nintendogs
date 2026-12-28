#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
M2C_UNK func_02110024(M2C_UNK);
void func_02105388(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02105448(s32);
void func_02116568(M2C_UNK);
void func_02116574(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206ed18(void);
void func_0211be00(s32);
void func_0211be14(s32);
void func_0211bdec(s32);
s32 func_0211c180(void);
void func_0211e3e4(M2C_UNK);
void func_0211e70c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211e3c8(void);
s32 func_02110024(s32);
s32 func_01ffdb08(s16);
void func_0211082c(void *, s32);
void func_02117110(s32, s32, void *, s32, s32, s32);
s32 func_021054b0(void);
s8 *func_02103634(void);
void func_02111a38(void *, s32 *, s32, s32);
void func_02117308(s32, s32);
s32 func_02061c68(void);
s32 func_02105400(void);
void func_02105414(s32);
void func_021053ec(s32);
s32 func_0210545c(void);
s32 func_0210546c(void);
void func_02116574(s32, s32, s32, s32);
void func_02116568(s32);
void func_0202755c(M2C_UNK, M2C_UNK);
s32 func_0206784c(M2C_UNK, M2C_UNK);
void func_02066ce4();
void func_01ff810c();
void func_0211f084(Obj *arg0) {
    s32 temp_r4;
    s32 v[3];

    temp_r4 = func_02110024(-1);
    if (temp_r4 == -1) {
        func_02116574((s32) arg0, 2, -1, 0);
        return;
    }
    if (arg0->unk_34 == 4) {
        return;
    }
    v[0] = 0x1000;
    v[1] = 0x5000;
    v[2] = 0x1000;
    func_02105388((s32) v, 0x5000, 0x1000);
    func_02105448(0);
    func_02116568((s32) arg0);
    func_02116574((s32) arg0, 4, temp_r4, 0);
}
