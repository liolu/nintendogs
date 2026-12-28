#include "engine.h"
#include "m2c.h"

#include "globals.h"
s32 func_02064ca0(M2C_UNK, void *);                  /* extern */
s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */
s32 func_02064ca0(M2C_UNK, void *);
s32 func_0208112c();
M2C_UNK func_02081140(s32);
s32 func_020647d0(void);
s32 func_020d6540(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if ((data_02159350 == 1) || (data_02159340 == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    if (data_0215933c == 0x8000) {
        *arg1 = 3;
        func_02081140(temp_r4);
        return 0;
    }
    if (data_0215933c == 0) {
        *arg1 = 0x15;
        func_02081140(temp_r4);
        return 0;
    }
    *arg1 = func_02064ca0(arg0, &data_02159360);
    if (*arg1 == 2) {
        data_02159350 = 1;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
