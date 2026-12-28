/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov002_0215c1d4(void);
void func_02003e68(s32);
s32 func_020041ac(void);
s32 func_ov002_0215bf74(void);
void func_02004024(void);
void func_0207d080(void);
void func_02003f6c(void);
void func_02007624(void);
void func_0208c4b8(void);
void func_020042f0(void);
extern s32 data_ov002_0215c720;

s32 func_ov002_0215bf20(void) {
    s32 r;

    func_ov002_0215c1d4();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        r = func_ov002_0215bf74();
        func_02004024();
        func_0207d080();
        func_02003f6c();
    } while (r != 0);
    func_02007624();
    func_0208c4b8();
    func_020042f0();
    {
        s32 *p = &data_ov002_0215c720;
        *p     = 0;
    }
    return 0;
}
