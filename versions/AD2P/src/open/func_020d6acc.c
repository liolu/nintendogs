#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */
s32 func_0208112c();
M2C_UNK func_02081140(s32);
s32 func_02064ca0(M2C_UNK, void *);
s32 func_020647d0(void);
s32 func_020d6c24(s32, s32);
s32 func_020d6aa8(s32, s32);
s32 func_020d6a44(s32, s32);
s32 func_020d69e4(s32, s32);
s32 func_020d6b7c(s32);
s32 func_020d72e0(void);
s32 func_020d72b4(void);
s32 func_020d720c(void);
s32 func_020d6958(void);
void func_020d5e10(u16 arg0);
u16 func_020d600c(u16 arg0);
s32 func_020d6d2c(void);
u16 func_020d5f64(void);
s32 func_020d6540(s32 arg0, s32 arg1);
s32 func_020d6934(s32 arg0, s32 arg1);
void func_020d70a8(s32 arg0);
void func_020d71e0(void);
s32 func_020703b8(s32);
s32 func_020702f4(s32, s32, s32, s32);
s32 func_020d6acc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u16 *arg3) {
    s32 temp_r4;

    temp_r4 = func_0208112c(arg0);
    if ((data_02159350 == 1) || (data_02159340 == 1)) {
        *arg3 = 0x17;
        return 0;
    }
    *arg3 = ((u16(*)(M2C_UNK)) arg1)(arg2);
    if (*arg3 == 2) {
        data_02159350 = 1;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
