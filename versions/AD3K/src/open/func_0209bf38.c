#include "m2c.h"

#include "globals.h"
void func_0206d5bc(void *a);
s32 func_0209bf38(s32 arg0) {
    M2C_UNK *p = &data_0215c680;
    s16 *base  = data_0215c688;
    s32 i;
    s32 j;

    if (arg0 >= 0) {
        do {
            if (base[arg0] == -1) {
                continue;
            }
            func_0206d5bc((void *) *p);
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
