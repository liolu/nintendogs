#include "m2c.h"

#include "globals.h"

void func_020ebd10(void);
s32 func_01ffdb08(s32);
void func_020eced8(s32);
void func_020eba6c(s32);

#pragma opt_common_subs off

void func_020ec928(void) {
    s16 i;

    func_020ebd10();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffdb08(i) == 0) {
            if (M2C_FIELD((u8 *) data_0215bd6c + i * 4, s32 *, 8) != 0) {
                func_020eced8(M2C_FIELD((u8 *) data_0215bd6c + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_0215bd6c + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_0215bd6c + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_0215bd6c, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_0215bd6c, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_0215bd6c, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_0215bd6c + i * 4, s32 *, 8) != 0) {
                        func_020eced8(M2C_FIELD((u8 *) data_0215bd6c + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_0215bd6c + i * 4, s32 *, 8) = 0;
                    }
                    func_020eba6c(i);
                }
            }
        }
    }
}
