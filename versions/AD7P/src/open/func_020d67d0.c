#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_02064d08(M2C_UNK, void *);                  /* extern */
s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */
s32 func_02064d08(M2C_UNK, void *);
s32 func_0208134c();
M2C_UNK func_02081360(s32);
s32 func_02064838(void);
s32 func_020d67d0(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if ((data_02159bd4 == 1) || (data_02159bc4 == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    if (data_02159bc0 == 0x8000) {
        *arg1 = 3;
        func_02081360(temp_r4);
        return 0;
    }
    if (data_02159bc0 == 0) {
        *arg1 = 0x15;
        func_02081360(temp_r4);
        return 0;
    }
    *arg1 = func_02064d08(arg0, &data_02159be0);
    if (*arg1 == 2) {
        data_02159bd4 = 1;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
