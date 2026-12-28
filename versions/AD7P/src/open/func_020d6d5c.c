#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */
s32 func_0208134c();
M2C_UNK func_02081360(s32);
s32 func_02064d08(M2C_UNK, void *);
s32 func_02064838(void);
s32 func_020d6eb4(s32, s32);
s32 func_020d6d38(s32, s32);
s32 func_020d6cd4(s32, s32);
s32 func_020d6c74(s32, s32);
s32 func_020d6e0c(s32);
s32 func_020d7570(void);
s32 func_020d7544(void);
s32 func_020d749c(void);
s32 func_020d6be8(void);
void func_020d60a0(u16 arg0);
u16 func_020d629c(u16 arg0);
s32 func_020d6fbc(void);
u16 func_020d61f4(void);
s32 func_020d67d0(s32 arg0, s32 arg1);
s32 func_020d6bc4(s32 arg0, s32 arg1);
void func_020d7338(s32 arg0);
void func_020d7470(void);
s32 func_0207038c(s32);
s32 func_020702c8(s32, s32, s32, s32);
s32 func_020d6d5c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u16 *arg3) {
    s32 temp_r4;

    temp_r4 = func_0208134c(arg0);
    if ((data_02159bd4 == 1) || (data_02159bc4 == 1)) {
        *arg3 = 0x17;
        return 0;
    }
    *arg3 = ((u16(*)(M2C_UNK)) arg1)(arg2);
    if (*arg3 == 2) {
        data_02159bd4 = 1;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
