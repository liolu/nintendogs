/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov002_0215c114(void);
void func_02003df8(s32);
s32 func_0200413c(void);
s32 func_ov002_0215beb4(void);
void func_02003fb4(void);
void func_0207d038(void);
void func_02003efc(void);
void func_020075b4(void);
void func_0208c31c(void);
void func_02004280(void);
extern s32 data_ov002_0215c660;

s32 func_ov002_0215be60(void) {
    s32 r;

    func_ov002_0215c114();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        r = func_ov002_0215beb4();
        func_02003fb4();
        func_0207d038();
        func_02003efc();
    } while (r != 0);
    func_020075b4();
    func_0208c31c();
    func_02004280();
    {
        s32 *p = &data_ov002_0215c660;
        *p     = 0;
    }
    return 0;
}
