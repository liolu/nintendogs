#include "m2c.h"

#include "globals.h"
void func_0207255c(void *a);
s32 func_0209b030(s32 arg0) {
    M2C_UNK *p = &data_02159758;
    s16 *base  = data_02159760;
    s32 i;
    s32 j;

    if (arg0 >= 0) {
        do {
            if (base[arg0] == -1) {
                continue;
            }
            func_0207255c((void *) *p);
            for (i = 0; i < arg0; i++) {
                if (base[i] > base[arg0]) {
                    base[i] = -1;
                }
            }
            for (j = arg0 + 1; j < 5; j++) {
                if (base[j] > base[arg0]) {
                    base[j] = -1;
                }
            }
            return 1;
        } while (--arg0 >= 0);
    }
    return 0;
}
