#include "m2c.h"

#include "globals.h"

void func_020d9730(void);
s32 func_01ffda04(s32);
void func_020da8e0(s32);
void func_020d948c(s32);

#pragma opt_common_subs off

void func_020da330(void) {
    s16 i;

    func_020d9730();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffda04(i) == 0) {
            if (M2C_FIELD((u8 *) data_02154ca4 + i * 4, s32 *, 8) != 0) {
                func_020da8e0(M2C_FIELD((u8 *) data_02154ca4 + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_02154ca4 + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_02154ca4 + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_02154ca4, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_02154ca4, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_02154ca4, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_02154ca4 + i * 4, s32 *, 8) != 0) {
                        func_020da8e0(M2C_FIELD((u8 *) data_02154ca4 + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_02154ca4 + i * 4, s32 *, 8) = 0;
                    }
                    func_020d948c(i);
                }
            }
        }
    }
}
