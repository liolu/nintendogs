#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_02080b08();                                /* extern */
M2C_UNK func_02080b1c(s32);                         /* extern */
s32 func_02080b08();
M2C_UNK func_02080b1c(s32);
s32 func_02064ca0(M2C_UNK, void *);
s32 func_020647d0(void);
s32 func_020d6bb8(s32, s32);
s32 func_020d6a3c(s32, s32);
s32 func_020d69d8(s32, s32);
s32 func_020d6978(s32, s32);
s32 func_020d6b10(s32);
s32 func_020d7274(void);
s32 func_020d7248(void);
s32 func_020d71a0(void);
s32 func_020d68ec(void);
void func_020d5da4(u16 arg0);
u16 func_020d5fa0(u16 arg0);
s32 func_020d6cc0(void);
u16 func_020d5ef8(void);
s32 func_020d64d4(s32 arg0, s32 arg1);
s32 func_020d68c8(s32 arg0, s32 arg1);
void func_020d703c(s32 arg0);
void func_020d7174(void);
s32 func_0206fbc8(s32);
s32 func_0206fb04(s32, s32, s32, s32);
s32 func_020d6a60(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u16 *arg3) {
    s32 temp_r4;

    temp_r4 = func_02080b08(arg0);
    if ((data_021594ec == 1) || (data_021594dc == 1)) {
        *arg3 = 0x17;
        return 0;
    }
    *arg3 = ((u16(*)(M2C_UNK)) arg1)(arg2);
    if (*arg3 == 2) {
        data_021594ec = 1;
        func_02080b1c(temp_r4);
        return 1;
    }
    func_02080b1c(temp_r4);
    return 0;
}
