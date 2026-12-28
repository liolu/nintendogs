#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */
s32 func_0208134c();
M2C_UNK func_02081360(s32);
s32 func_02064d08(M2C_UNK, void *);
s32 func_02064838(void);
s32 func_020abb0c(s32, s32);
s32 func_020ab990(s32, s32);
s32 func_020ab92c(s32, s32);
s32 func_020ab8cc(s32, s32);
s32 func_020aba64(s32);
s32 func_020ac1c8(void);
s32 func_020ac19c(void);
s32 func_020ac0f4(void);
s32 func_020ab840(void);
void func_020aacf8(u16 arg0);
u16 func_020aaef4(u16 arg0);
s32 func_020abc14(void);
u16 func_020aae4c(void);
s32 func_020ab428(s32 arg0, s32 arg1);
s32 func_020ab81c(s32 arg0, s32 arg1);
void func_020abf90(s32 arg0);
void func_020ac0c8(void);
s32 func_0207038c(s32);
s32 func_020702c8(s32, s32, s32, s32);
s32 func_020ab9b4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u16 *arg3) {
    s32 temp_r4;

    temp_r4 = func_0208134c(arg0);
    if ((data_02157844 == 1) || (data_02157834 == 1)) {
        *arg3 = 0x17;
        return 0;
    }
    *arg3 = ((u16(*)(M2C_UNK)) arg1)(arg2);
    if (*arg3 == 2) {
        data_02157844 = 1;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
