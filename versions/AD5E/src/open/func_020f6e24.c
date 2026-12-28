#include "m2c.h"

#include "globals.h"

void func_020f620c(void);
s32 func_01ffdb08(s32);
void func_020f73d4(s32);
void func_020f5f68(s32);

#pragma opt_common_subs off

void func_020f6e24(void) {
    s16 i;

    func_020f620c();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffdb08(i) == 0) {
            if (M2C_FIELD((u8 *) data_02159efc + i * 4, s32 *, 8) != 0) {
                func_020f73d4(M2C_FIELD((u8 *) data_02159efc + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_02159efc + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_02159efc + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_02159efc, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_02159efc, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_02159efc, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_02159efc + i * 4, s32 *, 8) != 0) {
                        func_020f73d4(M2C_FIELD((u8 *) data_02159efc + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_02159efc + i * 4, s32 *, 8) = 0;
                    }
                    func_020f5f68(i);
                }
            }
        }
    }
}
