#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */
s32 func_0207c414();
M2C_UNK func_0207c428(s32);
s32 func_0205fd68(M2C_UNK, void *);
s32 func_0205f898(void);
s32 func_020d7c70(s32, s32);
s32 func_020d7af4(s32, s32);
s32 func_020d7a90(s32, s32);
s32 func_020d7a30(s32, s32);
s32 func_020d7bc8(s32);
s32 func_020d832c(void);
s32 func_020d8300(void);
s32 func_020d8258(void);
s32 func_020d79a4(void);
void func_020d6e5c(u16 arg0);
u16 func_020d7058(u16 arg0);
s32 func_020d7d78(void);
u16 func_020d6fb0(void);
s32 func_020d758c(s32 arg0, s32 arg1);
s32 func_020d7980(s32 arg0, s32 arg1);
void func_020d80f4(s32 arg0);
void func_020d822c(void);
s32 func_0206b3ec(s32);
s32 func_0206b328(s32, s32, s32, s32);
s32 func_020d7b18(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u16 *arg3) {
    s32 temp_r4;

    temp_r4 = func_0207c414(arg0);
    if ((data_0215cafc == 1) || (data_0215caec == 1)) {
        *arg3 = 0x17;
        return 0;
    }
    *arg3 = ((u16(*)(M2C_UNK)) arg1)(arg2);
    if (*arg3 == 2) {
        data_0215cafc = 1;
        func_0207c428(temp_r4);
        return 1;
    }
    func_0207c428(temp_r4);
    return 0;
}
