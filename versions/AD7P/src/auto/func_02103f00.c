/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    u8 unk_18[0x38];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    u8 unk_5c[0xa4];
    s32 unk_100;
    u8 unk_104[0x38];
    s32 unk_13c;
} Obj;

M2C_UNK func_02104170(void);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02117e24(M2C_UNK, M2C_UNK);
void func_02117ed0(M2C_UNK);
M2C_UNK func_020ab534(void);

void func_02103f00(Obj *arg0) {
    s32 temp_r2;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;

    var_r4 = 0;
    if (arg0->unk_0c != 0) {
        if (((Unk1 *) data_0215bd78)->unk_b8 == 1) {
            return;
        }
        func_02112ea4(1, 0x1A, 0);
        func_02112ea4(1, 0x1B, 0);
        func_02112ea4(1, 0x1C, 0);
        func_02112ea4(1, 0x1E, 0);
        func_02112ea4(3, 0x1E, 0);
        func_02117ed0((s32) arg0 + 0x120);
        func_02117ed0((s32) arg0 + 0xE4);
        return;
    }
    var_r0 = 0;
    if (data_02159b50 != 0) {
        var_r0 = func_020ab534();
    }
    switch (var_r0) {                               /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r4 = 0;
            break;
        case 1:                                         /* switch 1 */
            arg0->unk_50 = 0;
            var_r4       = 1;
            break;
        case 2:                                         /* switch 1 */
            var_r4 = 2;
            if (arg0->unk_14 != 0) {
                arg0->unk_50 = 1;
                if (arg0->unk_54 == 0) {
                    arg0->unk_58 = 1;
                }
            } else {
                arg0->unk_50 = 0;
            }
            break;
    }
    if ((arg0->unk_58 != 0) && (func_02104170() != 0)) {
        arg0->unk_58 = 0;
    }
    var_r2 = 0;
    var_r6 = 0;
    switch (var_r4) {                               /* switch 2; irregular */
        case 2:                                         /* switch 2 */
            var_r2 = 1;
            break;
        case 1:                                         /* switch 2 */
            var_r6 = 1;
            break;
    }
    if (arg0->unk_14 == 0) {
        var_r6 = 0;
        var_r2 = 0;
    }
    func_02112ea4(1, 0x1A, var_r2);
    func_02112ea4(1, 0x1B, var_r6);
    func_02112ea4(1, 0x1C, arg0->unk_50);
    arg0->unk_54 = (s32) arg0->unk_50;
    temp_r2      = arg0->unk_14;
    if (temp_r2 == 0) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    if (arg0->unk_13c == 4) {
        func_02112ea4(1, 0x1D, temp_r2);
    } else {
        func_02117e24((s32) arg0 + 0x120, temp_r2);
    }
    if (arg0->unk_100 == 4) {
        func_02112ea4(3, 0x1D, var_r4_2);
    } else {
        func_02117e24((s32) arg0 + 0xE4, var_r4_2);
    }
    if (((Unk1 *) data_0215bd78)->unk_b8 == 3) {
        func_02112ea4(1, 0x1E, 0);
        func_02112ea4(3, 0x1E, 0);
        return;
    }
    func_02112ea4(1, 0x1E, arg0->unk_14);
    if (arg0->unk_14 == 0) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    func_02112ea4(3, 0x1E, var_r2_2);
}
