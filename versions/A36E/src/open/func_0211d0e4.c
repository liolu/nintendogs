#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_020646fc(M2C_UNK, void *);                  /* extern */
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */
s32 func_020646fc(M2C_UNK, void *);
s32 func_02080448();
M2C_UNK func_0208045c(s32);
s32 func_0206422c(void);
s32 func_0211d0e4(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if ((data_02154b6c == 1) || (data_02154b5c == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    if (data_02154b58 == 0x8000) {
        *arg1 = 3;
        func_0208045c(temp_r4);
        return 0;
    }
    if (data_02154b58 == 0) {
        *arg1 = 0x15;
        func_0208045c(temp_r4);
        return 0;
    }
    *arg1 = func_020646fc(arg0, &data_02154b80);
    if (*arg1 == 2) {
        data_02154b6c = 1;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
