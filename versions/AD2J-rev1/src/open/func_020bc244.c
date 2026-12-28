#include "m2c.h"

#include "globals.h"
extern s32 func_01ffda04(s16);
extern void func_020b8ab8(s32, u16 *, s32);
void func_020bdb00(M2C_UNK);
void func_020af728(M2C_UNK);
M2C_UNK func_020a3a70(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003964(void);                        /* extern */
void func_020a43f8(void);                           /* extern */
s32 func_021060d4(M2C_UNK);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020bc244(s32 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_01ffda04((s16) i) != 0) {
            func_020b8ab8(2, data_02140724[i], 1);
            func_020b8ab8(2, data_02140730[i], 0);
            arg0[3 + i] = 1;
        } else {
            func_020b8ab8(2, data_02140724[i], 0);
            func_020b8ab8(2, data_02140730[i], 1);
            arg0[3 + i] = 0;
        }
    }
}
