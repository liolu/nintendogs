#include "m2c.h"

#include "globals.h"
extern s32 func_01ffdb08(s16);
extern void func_02112e50(s32, u16 *, s32);
void func_02117f34(M2C_UNK);
void func_021090f8(M2C_UNK);
M2C_UNK func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020fd244(void);                           /* extern */
s32 func_020bc458(M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02116660(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffdb08((s16) i) != 0) {
            func_02112e50(2, data_0214a788[i], 1);
            func_02112e50(2, data_0214a794[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_02112e50(2, data_0214a788[i], 0);
            func_02112e50(2, data_0214a794[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
