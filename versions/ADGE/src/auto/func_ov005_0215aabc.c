/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02009dec(s32 *, void *, void *);
void func_0203e5e8(void *, s32);
void func_ov005_0215ab98(void *, void *, s32);
extern u8 data_02150e58[];

void func_ov005_0215aabc(void *arg0) {
    s32 tmp[3];

    if (*(u16 *) ((u8 *) arg0 + 0xFC) > 0x64) {
        tmp[0] = *(s32 *) (data_02150e58 + 0x54);
        tmp[1] = *(s32 *) (data_02150e58 + 0x60);
        tmp[2] = *(s32 *) (data_02150e58 + 0x6C);
        switch (func_02009dec(tmp, (u8 *) arg0 + 0x1A4, (u8 *) arg0 + 0x18C)) {
            case 1:
                func_0203e5e8(arg0, 0x44B);
                break;
            case 2:
                func_0203e5e8(arg0, 0x44C);
                break;
            default:
                break;
        }
    }
    func_ov005_0215ab98(arg0, (u8 *) arg0 + 0x348, 0x14D2);
}
