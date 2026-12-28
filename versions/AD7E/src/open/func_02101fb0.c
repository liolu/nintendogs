#include "m2c.h"

#include "globals.h"

void func_02101398(void);
s32 func_01ffdb08(s32);
void func_02102560(s32);
void func_021010f4(s32);

#pragma opt_common_subs off

void func_02101fb0(void) {
    s16 i;

    func_02101398();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffdb08(i) == 0) {
            if (M2C_FIELD((u8 *) data_0215ba78 + i * 4, s32 *, 8) != 0) {
                func_02102560(M2C_FIELD((u8 *) data_0215ba78 + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_0215ba78 + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_0215ba78 + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_0215ba78, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_0215ba78, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_0215ba78, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_0215ba78 + i * 4, s32 *, 8) != 0) {
                        func_02102560(M2C_FIELD((u8 *) data_0215ba78 + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_0215ba78 + i * 4, s32 *, 8) = 0;
                    }
                    func_021010f4(i);
                }
            }
        }
    }
}
