#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_02064ca0(M2C_UNK, void *);                  /* extern */
s32 func_02080b08();                                /* extern */
M2C_UNK func_02080b1c(s32);                         /* extern */
s32 func_02064ca0(M2C_UNK, void *);
s32 func_02080b08();
M2C_UNK func_02080b1c(s32);
s32 func_020647d0(void);
s32 func_020d64d4(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_02080b08();
    if ((data_021594ec == 1) || (data_021594dc == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    if (data_021594d8 == 0x8000) {
        *arg1 = 3;
        func_02080b1c(temp_r4);
        return 0;
    }
    if (data_021594d8 == 0) {
        *arg1 = 0x15;
        func_02080b1c(temp_r4);
        return 0;
    }
    *arg1 = func_02064ca0(arg0, &data_02159500);
    if (*arg1 == 2) {
        data_021594ec = 1;
        func_02080b1c(temp_r4);
        return 1;
    }
    func_02080b1c(temp_r4);
    return 0;
}
