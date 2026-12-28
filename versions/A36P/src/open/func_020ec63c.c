#include "m2c.h"

#include "globals.h"

void func_020eba24(void);
s32 func_01ffdb08(s32);
void func_020ecbec(s32);
void func_020eb780(s32);

#pragma opt_common_subs off

void func_020ec63c(void) {
    s16 i;

    func_020eba24();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffdb08(i) == 0) {
            if (M2C_FIELD((u8 *) data_0215be3c + i * 4, s32 *, 8) != 0) {
                func_020ecbec(M2C_FIELD((u8 *) data_0215be3c + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_0215be3c + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_0215be3c + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_0215be3c, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_0215be3c, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_0215be3c, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_0215be3c + i * 4, s32 *, 8) != 0) {
                        func_020ecbec(M2C_FIELD((u8 *) data_0215be3c + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_0215be3c + i * 4, s32 *, 8) = 0;
                    }
                    func_020eb780(i);
                }
            }
        }
    }
}
