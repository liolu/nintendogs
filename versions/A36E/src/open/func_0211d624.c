#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */
s32 func_02080448();
M2C_UNK func_0208045c(s32);
s32 func_020646fc(M2C_UNK, void *);
s32 func_0206422c(void);
s32 func_0211d77c(s32, s32);
s32 func_0211d600(s32, s32);
s32 func_0211d5a4(s32, s32);
s32 func_0211d54c(s32, s32);
s32 func_0211d6d4(s32);
s32 func_0211de38(void);
s32 func_0211de0c(void);
s32 func_0211dd64(void);
s32 func_0211d4c8(void);
void func_0211ca0c(u16 arg0);
u16 func_0211cc08(u16 arg0);
s32 func_0211d884(void);
u16 func_0211cb60(void);
s32 func_0211d0e4(s32 arg0, s32 arg1);
s32 func_0211d4a4(s32 arg0, s32 arg1);
void func_0211dc00(s32 arg0);
void func_0211dd38(void);
s32 func_0206f624(s32);
s32 func_0206f560(s32, s32, s32, s32);
s32 func_0211d624(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u16 *arg3) {
    s32 temp_r4;

    temp_r4 = func_02080448(arg0);
    if ((data_02154b6c == 1) || (data_02154b5c == 1)) {
        *arg3 = 0x17;
        return 0;
    }
    *arg3 = ((u16(*)(M2C_UNK)) arg1)(arg2);
    if (*arg3 == 2) {
        data_02154b6c = 1;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
