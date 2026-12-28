#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
} Obj;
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
void func_02105448(s32);
void func_02116574(s32, s32, s32, s32);
void func_02116568(s32);
void func_02105388(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202755c(M2C_UNK, M2C_UNK);
s32 func_0206784c(M2C_UNK, M2C_UNK);
void func_02066ce4();
void func_01ff810c();
void func_0211eacc(void) {
    s32 i;

    func_0206ed18();
    for (i = 0; i < 0x10; i++) {
        data_021563cc[i] = 0;
    }
    ((Obj *) data_021563c0)->unk_10c = 0;
    ((Obj *) data_021563c0)->unk_110 = 0;
    ((Obj *) data_021563c0)->unk_124 = 0;
    ((Obj *) data_021563c0)->unk_128 = 0;
    func_0211be00((s32) func_0211e3e4);
    func_0211be14((s32) func_0211e70c);
    func_0211bdec((s32) func_0211e3c8);
    M2C_FIELD((s8 *) data_021563c0 + 0x100, u16 *, 0x2C) = 0;
    func_0211c180();
}
