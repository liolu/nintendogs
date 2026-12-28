#include "m2c.h"

#include "globals.h"

void func_0211493c(void);
s32 func_01ffdb08(s32);
void func_02115b04(s32);
void func_02114698(s32);

#pragma opt_common_subs off

void func_02115554(void) {
    s16 i;

    func_0211493c();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffdb08(i) == 0) {
            if (M2C_FIELD((u8 *) data_0215a078 + i * 4, s32 *, 8) != 0) {
                func_02115b04(M2C_FIELD((u8 *) data_0215a078 + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_0215a078 + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_0215a078 + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_0215a078, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_0215a078, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_0215a078, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_0215a078 + i * 4, s32 *, 8) != 0) {
                        func_02115b04(M2C_FIELD((u8 *) data_0215a078 + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_0215a078 + i * 4, s32 *, 8) = 0;
                    }
                    func_02114698(i);
                }
            }
        }
    }
}
