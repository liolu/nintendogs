/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov002_021582cc(void);
void func_02003de8(s32);
s32 func_0200412c(void);
s32 func_ov002_02158034(void);
void func_02003fa4(void);
void func_0207c2b4(void);
void func_02003eec(void);
void func_020075a4(void);
void func_02089f88(void);
void func_02004270(void);
extern s32 data_ov002_02158820;

s32 func_ov002_02157fe0(void) {
    s32 r;

    func_ov002_021582cc();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        r = func_ov002_02158034();
        func_02003fa4();
        func_0207c2b4();
        func_02003eec();
    } while (r != 0);
    func_020075a4();
    func_02089f88();
    func_02004270();
    {
        s32 *p = &data_ov002_02158820;
        *p     = 0;
    }
    return 0;
}
