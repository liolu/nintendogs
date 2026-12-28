#include "m2c.h"

#include "globals.h"

void func_020ecacc(void);
s32 func_01ffd77c(s32);
void func_020edc94(s32);
void func_020ec828(s32);

#pragma opt_common_subs off

void func_020ed6e4(void) {
    s16 i;

    func_020ecacc();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffd77c(i) == 0) {
            if (M2C_FIELD((u8 *) data_0215ec8c + i * 4, s32 *, 8) != 0) {
                func_020edc94(M2C_FIELD((u8 *) data_0215ec8c + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_0215ec8c + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_0215ec8c + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_0215ec8c, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_0215ec8c, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_0215ec8c, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_0215ec8c + i * 4, s32 *, 8) != 0) {
                        func_020edc94(M2C_FIELD((u8 *) data_0215ec8c + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_0215ec8c + i * 4, s32 *, 8) = 0;
                    }
                    func_020ec828(i);
                }
            }
        }
    }
}
