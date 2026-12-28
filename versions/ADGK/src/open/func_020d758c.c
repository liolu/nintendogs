#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_0205fd68(M2C_UNK, void *);                  /* extern */
s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */
s32 func_0205fd68(M2C_UNK, void *);
s32 func_0207c414();
M2C_UNK func_0207c428(s32);
s32 func_0205f898(void);
s32 func_020d758c(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_0207c414();
    if ((data_0215cafc == 1) || (data_0215caec == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    if (data_0215cae8 == 0x8000) {
        *arg1 = 3;
        func_0207c428(temp_r4);
        return 0;
    }
    if (data_0215cae8 == 0) {
        *arg1 = 0x15;
        func_0207c428(temp_r4);
        return 0;
    }
    *arg1 = func_0205fd68(arg0, &data_0215cb00);
    if (*arg1 == 2) {
        data_0215cafc = 1;
        func_0207c428(temp_r4);
        return 1;
    }
    func_0207c428(temp_r4);
    return 0;
}
