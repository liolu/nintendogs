#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_02095990(M2C_UNK, void *);                  /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */
s32 func_02095990(M2C_UNK, void *);
s32 func_020b0e80();
M2C_UNK func_020b0e94(s32);
s32 func_020954c4(void);
s32 func_02085474(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    if ((data_0214b714 == 1) || (data_0214b704 == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    if (data_0214b700 == 0x8000) {
        *arg1 = 3;
        func_020b0e94(temp_r4);
        return 0;
    }
    if (data_0214b700 == 0) {
        *arg1 = 0x15;
        func_020b0e94(temp_r4);
        return 0;
    }
    *arg1 = func_02095990(arg0, &data_0214b720);
    if (*arg1 == 2) {
        data_0214b714 = 1;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
