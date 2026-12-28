#include "m2c.h"

#include "globals.h"
extern void func_02067a4c();
extern void func_01ff810c();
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
void func_0209313c(s32);
void func_020a492c(s32, s32, s32, s32);
void func_020a4920(s32);
void func_0209307c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
void func_020adfd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[12];
    s32 i = arg2 >> 4;
    s32 j = i * 2;
    s32 k = j + 1;

    func_02067a4c(buf, arg1, data_02126f98[j], data_02126f98[k]);
    func_01ff810c(buf, arg0, arg0);
}
