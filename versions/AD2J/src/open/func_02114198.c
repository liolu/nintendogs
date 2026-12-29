#include "m2c.h"

#include "globals.h"

void func_02113598(void);
s32 func_01ffda04(s32);
void func_02114748(s32);
void func_021132f4(s32);

#pragma opt_common_subs off

void func_02114198(void) {
    s16 i;

    func_02113598();
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        if (func_01ffda04(i) == 0) {
            if (M2C_FIELD((u8 *) data_02156a4c + i * 4, s32 *, 8) != 0) {
                func_02114748(M2C_FIELD((u8 *) data_02156a4c + i * 4, s32 *, 8));
                M2C_FIELD((u8 *) data_02156a4c + i * 4, s32 *, 8) = 0;
            }
        }
        if (M2C_FIELD((u8 *) data_02156a4c + i * 4, s32 *, 8) == 0) {
            if (M2C_FIELD((u8 *) data_02156a4c, s16 *, i * 2) != 0) {
                if (M2C_FIELD((u8 *) data_02156a4c, s16 *, i * 2) == 2) {
                    M2C_FIELD((u8 *) data_02156a4c, u16 *, i * 2) = 0;
                    if (M2C_FIELD((u8 *) data_02156a4c + i * 4, s32 *, 8) != 0) {
                        func_02114748(M2C_FIELD((u8 *) data_02156a4c + i * 4, s32 *, 8));
                        M2C_FIELD((u8 *) data_02156a4c + i * 4, s32 *, 8) = 0;
                    }
                    func_021132f4(i);
                }
            }
        }
    }
}
