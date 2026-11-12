/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02027c58(M2C_UNK, M2C_UNK);
M2C_UNK func_0203e5e8(M2C_UNK, s32);
s32 func_020a71f0(M2C_UNK, s32);
extern s32 *data_0214da84;

s32 func_ov003_0219687c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r0_3;

    if (arg1 == 0) {
        return 0;
    }
    if (func_02027c58(arg0, 1) != 0) {
        temp_r1        = (*data_0214da84 * 0x10DCD) + 1;
        *data_0214da84 = temp_r1;
        temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
        switch (temp_r0) {
            case 0:
                if (func_020a71f0(arg0, arg1) & 1) {
                    func_0203e5e8(arg0, 0x3D6);
                    return 1;
                }
                goto block_10;
            case 1:
                if (func_020a71f0(arg0, arg1) & 2) {
                    func_0203e5e8(arg0, 0x3D7);
                    return 1;
                }
                goto block_10;
            default:
            block_10:
                if (func_020a71f0(arg0, arg1) & 1) {
                    func_0203e5e8(arg0, 0x3D6);
                    return 1;
                }
                if (func_020a71f0(arg0, arg1) & 2) {
                    func_0203e5e8(arg0, 0x3D7);
                    return 1;
                }
                goto block_25;
        }
    } else {
        temp_r1_2      = (*data_0214da84 * 0x10DCD) + 1;
        *data_0214da84 = temp_r1_2;
        temp_r0_2      = (u16) ((u32) (temp_r1_2 << 0x10) >> 0x1F);
        switch (temp_r0_2) {
            case 0:
                if (func_020a71f0(arg0, arg1) & 4) {
                    func_0203e5e8(arg0, 0x3D8);
                    return 1;
                }
                goto block_21;
            case 1:
                if (func_020a71f0(arg0, arg1) & 8) {
                    func_0203e5e8(arg0, 0x3D9);
                    return 1;
                }
                goto block_21;
            default:
            block_21:
                if (func_020a71f0(arg0, arg1) & 4) {
                    func_0203e5e8(arg0, 0x3D8);
                    return 1;
                }
                if (func_020a71f0(arg0, arg1) & 8) {
                    func_0203e5e8(arg0, 0x3D9);
                    return 1;
                }
            block_25:
                if (func_020a71f0(arg0, arg1) & 1) {
                    func_0203e5e8(arg0, 0x3D6);
                    return 1;
                }
                if (func_020a71f0(arg0, arg1) & 2) {
                    func_0203e5e8(arg0, 0x3D7);
                    return 1;
                }
                if (func_020a71f0(arg0, arg1) & 4) {
                    func_0203e5e8(arg0, 0x3D8);
                    return 1;
                }
                if (func_020a71f0(arg0, arg1) & 8) {
                    func_0203e5e8(arg0, 0x3D9);
                    return 1;
                }
                temp_r1_3      = (*data_0214da84 * 0x10DCD) + 1;
                temp_r0_3      = (u16) ((u32) (temp_r1_3 << 0x10) >> 0x1E);
                *data_0214da84 = temp_r1_3;
                switch (temp_r0_3) {
                    case 0:
                        func_0203e5e8(arg0, 0x3D6);
                        return 1;
                    case 1:
                        func_0203e5e8(arg0, 0x3D7);
                        return 1;
                    case 2:
                        func_0203e5e8(arg0, 0x3D8);
                        return 1;
                    case 3:
                        func_0203e5e8(arg0, 0x3D9);
                        return 1;
                    default:
                        return 0;
                }
        }
    }
}
