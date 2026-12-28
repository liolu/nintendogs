/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov022_0215bf24(void);
void func_ov022_0215bf18(void);
void func_ov022_0215bf40(void);
u16 func_02003a80(void);
void func_02003b20(void *a, void *b);
void func_02003d70(s32 a);
void func_02003e68(s32 a);
void func_02003f6c(void);
void func_02004024(u16 a);
void func_020041ac(void);
void func_020042f0(void);
void func_02006914(void);
void func_02007624(void);
void func_0207d080(void);
void func_020b248c(void);
void func_020b4e54(void);
void func_020b6194(s32 a);

s32 func_ov022_0215be60(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov022_0215bf40();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_020b6194(*data_ov022_0215c580);
        r0 = func_02003a80();
        if (r0 != 0) {
            r0 = (u16) (data_0214f700 & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_02004024(r0);
        func_0207d080();
        func_02003f6c();
    } while (r4 != 0);
    func_02003d70(0x3C);
    func_02003b20((void *) func_ov022_0215bf24, (void *) func_ov022_0215bf18);
    func_020b248c();
    func_020b4e54();
    func_020042f0();
    func_02007624();
    func_02006914();
    return (s32) (data_ov022_0215c580 = 0);
}
