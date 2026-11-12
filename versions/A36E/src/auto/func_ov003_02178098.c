/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0201408c(void *, s32);
s32 func_02022e04(void *, s32);
void func_0202922c(void *);
s32 func_020381c4(void *);
void func_0203e4e8(void *, s32);

void func_ov003_02178098(void *arg0) {
    u8 *b;
    s32 r4;
    s32 s;

    b  = (u8 *) arg0;
    r4 = 0;
    if (*(u16 *) (b + 0xFC) > 0x50) {
        r4 = 1;
        s  = func_020381c4(arg0);
        switch (s) {
            default:
                break;
            case 0:
                func_0203e4e8(arg0, 0x30F);
                break;
            case 1:
                func_0203e4e8(arg0, 0x311);
                break;
            case 2:
                func_0203e4e8(arg0, 0x312);
                break;
            case 3:
                func_0203e4e8(arg0, 0x313);
                break;
        }
        if (*(s16 *) (b + 0xF0) == 1) {
            func_0202922c(arg0);
        } else if (func_02022e04(arg0, 1) != 0) {
            func_0202922c(arg0);
        }
    }
    func_0201408c(arg0, r4);
}
