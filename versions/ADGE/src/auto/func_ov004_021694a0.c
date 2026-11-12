/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0202f9b4(s32);
void func_ov004_021696c8(s32, s32);
s32 func_ov004_02169ec8(s32, s32);
void func_0203e5e8(s32, s32);
s32 func_020449c4(s32);
extern u32 *data_0214da84;

void func_ov004_021694a0(s32 arg0) {
    s32 r5;
    s32 x;
    u32 n;
    u16 rr;

    r5 = func_0202f9b4(arg0);
    func_ov004_021696c8(arg0, r5);
    x = func_ov004_02169ec8(arg0, r5);
    if (x != 0) {
        return;
    }
    n              = *data_0214da84 * 0x10dcd + 1;
    rr             = (u16) ((((u32) (u16) n) * 200u) >> 16);
    *data_0214da84 = n;
    if (rr == 0) {
        if (*(s32 *) (arg0 + 0x488) >= 2) {
            n              = *data_0214da84 * 0x10dcd + 1;
            rr             = (u16) ((((u32) (u16) n) * 3u) >> 16);
            *data_0214da84 = n;
            switch (rr) {
                case 0:
                    func_0203e5e8(arg0, 0x4cc);
                    break;
                case 1:
                    func_0203e5e8(arg0, 0x4cd);
                    break;
                case 2:
                    func_0203e5e8(arg0, 0x4ce);
                    break;
            }
        } else {
            n              = *data_0214da84 * 0x10dcd + 1;
            rr             = (u16) ((n << 16) >> 31);
            *data_0214da84 = n;
            switch (rr) {
                case 0:
                    func_0203e5e8(arg0, 0x4cd);
                    break;
                case 1:
                    func_0203e5e8(arg0, 0x4ce);
                    break;
            }
        }
    } else {
        if ((*(u8 *) (arg0 + 0xB0) & ~2) != 0) {
            return;
        }
        if (func_020449c4(*(s8 *) (arg0 + 0x88)) != 0) {
            return;
        }
        n              = *data_0214da84 * 0x10dcd + 1;
        rr             = (u16) ((((u32) (u16) n) * 200u) >> 16);
        *data_0214da84 = n;
        if (rr != 0) {
            return;
        }
        func_0203e5e8(arg0, 0x4a2);
    }
}
