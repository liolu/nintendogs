#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;
void func_0202755c(M2C_UNK, M2C_UNK);
s32 func_0206784c(M2C_UNK, M2C_UNK);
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
void func_02066ce4();
void func_01ff810c();
s32 func_0211fb64(M2C_UNK arg0) {
    s32 buf[12];
    s32 b[3];
    s32 a[3];

    func_0202755c(arg0, (M2C_UNK) buf);
    a[0] = ((Obj *) &data_0214ecd8)->unk_4c;
    a[1] = ((Obj *) &data_0214ecd8)->unk_58;
    a[2] = ((Obj *) &data_0214ecd8)->unk_64;
    b[0] = buf[6];
    b[1] = buf[7];
    b[2] = buf[8];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    return func_0206784c((M2C_UNK) a, (M2C_UNK) b) > 0;
}
