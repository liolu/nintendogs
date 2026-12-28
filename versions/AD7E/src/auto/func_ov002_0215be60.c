/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov002_0215c14c(void);
void func_02003e68(s32);
s32 func_020041ac(void);
s32 func_ov002_0215beb4(void);
void func_02004024(void);
void func_0207d080(void);
void func_02003f6c(void);
void func_02007624(void);
void func_020b3040(void);
void func_020042f0(void);
extern s32 data_ov002_0215c6a0;

s32 func_ov002_0215be60(void) {
    s32 r;

    func_ov002_0215c14c();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        r = func_ov002_0215beb4();
        func_02004024();
        func_0207d080();
        func_02003f6c();
    } while (r != 0);
    func_02007624();
    func_020b3040();
    func_020042f0();
    {
        s32 *p = &data_ov002_0215c6a0;
        *p     = 0;
    }
    return 0;
}
