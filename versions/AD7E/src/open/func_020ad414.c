#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
M2C_UNK func_0209dd18(M2C_UNK);
void func_0209307c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209313c(s32);
void func_020a4920(M2C_UNK);
void func_020a492c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206fa80(void);
void func_020aa05c(s32);
void func_020aa070(s32);
void func_020aa048(s32);
s32 func_020aa3dc(void);
void func_020ac774(M2C_UNK);
void func_020aca9c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ac758(void);
s32 func_0209dd18(s32);
s32 func_01ffdb08(s16);
void func_0209e520(void *, s32);
void func_020a54c8(s32, s32, void *, s32, s32, s32);
s32 func_020931a4(void);
s8 *func_02091328(void);
void func_0209f72c(void *, s32 *, s32, s32);
void func_020a56c0(s32, s32);
s32 func_020621d4(void);
s32 func_020930f4(void);
void func_02093108(s32);
void func_020930e0(s32);
s32 func_02093150(void);
s32 func_02093160(void);
void func_020a492c(s32, s32, s32, s32);
void func_020a4920(s32);
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
void func_020ad414(Obj *arg0) {
    s32 temp_r4;
    s32 v[3];

    temp_r4 = func_0209dd18(-1);
    if (temp_r4 == -1) {
        func_020a492c((s32) arg0, 2, -1, 0);
        return;
    }
    if (arg0->unk_34 == 4) {
        return;
    }
    v[0] = 0x1000;
    v[1] = 0x5000;
    v[2] = 0x1000;
    func_0209307c((s32) v, 0x5000, 0x1000);
    func_0209313c(0);
    func_020a4920((s32) arg0);
    func_020a492c((s32) arg0, 4, temp_r4, 0);
}
