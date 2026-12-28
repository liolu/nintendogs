/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_0215bff0(void);
void func_02003e68(s32);
void func_020041ac(void);
void func_ov001_0215c4e0(void);
void func_020fd278(void);
s32 func_ov001_0215c2b4(void);
void func_02004024(void);
void func_ov001_0215c2c8(void);
void func_020fceb0(void);
void func_0207d080(void);
void func_020fcdc8(void);
void func_02003f6c(void);
void func_02003b20(void *, void *);
void func_02007624(void);
void func_020042f0(void);
void func_02006914(void);
void func_02090d84(void);
void func_0210950c(void);
void func_020fcda0(void);
extern void func_ov001_0215bfd4(void);
extern void func_ov001_0215bfb0(void);

s32 func_ov001_0215bf20(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_0215bff0();
    func_02003e68(0x1E);
    r4 = 0;
    do {
        func_020041ac();
        func_ov001_0215c4e0();
        func_020fd278();
        if (func_ov001_0215c2b4() != 0) {
            r5 = r4;
        }
        func_02004024();
        func_ov001_0215c2c8();
        func_020fceb0();
        func_0207d080();
        func_020fcdc8();
        func_02003f6c();
    } while (r5 != 0);
    func_02003b20((void *) func_ov001_0215bfd4, (void *) func_ov001_0215bfb0);
    func_02007624();
    func_020042f0();
    func_02006914();
    func_02090d84();
    func_0210950c();
    func_020fcda0();
    return 0;
}
