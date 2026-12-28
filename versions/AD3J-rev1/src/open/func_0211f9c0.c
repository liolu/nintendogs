#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_02065d78(M2C_UNK, void *);                  /* extern */
s32 func_0208120c();                                /* extern */
M2C_UNK func_02081220(s32);                         /* extern */
s32 func_02065d78(M2C_UNK, void *);
s32 func_0208120c();
M2C_UNK func_02081220(s32);
s32 func_020658ac(void);
s32 func_0211f9c0(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_0208120c();
    if ((data_02156104 == 1) || (data_021560f4 == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    if (data_021560f0 == 0x8000) {
        *arg1 = 3;
        func_02081220(temp_r4);
        return 0;
    }
    if (data_021560f0 == 0) {
        *arg1 = 0x15;
        func_02081220(temp_r4);
        return 0;
    }
    *arg1 = func_02065d78(arg0, &data_02156120);
    if (*arg1 == 2) {
        data_02156104 = 1;
        func_02081220(temp_r4);
        return 1;
    }
    func_02081220(temp_r4);
    return 0;
}
