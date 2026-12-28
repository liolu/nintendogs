/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_0215bf30(void);
void func_02003e68(s32);
void func_020041ac(void);
void func_ov001_0215c420(void);
void func_020d9a5c(void);
s32 func_ov001_0215c1f4(void);
void func_02004024(void);
void func_ov001_0215c208(void);
void func_020d9694(void);
void func_0207d080(void);
void func_020d95ac(void);
void func_02003f6c(void);
void func_02003b20(void *, void *);
void func_02007624(void);
void func_020042f0(void);
void func_02006914(void);
void func_020b7918(void);
void func_020e5ca4(void);
void func_020d9584(void);
extern void func_ov001_0215bf14(void);
extern void func_ov001_0215bef0(void);

s32 func_ov001_0215be60(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_0215bf30();
    func_02003e68(0x1E);
    r4 = 0;
    do {
        func_020041ac();
        func_ov001_0215c420();
        func_020d9a5c();
        if (func_ov001_0215c1f4() != 0) {
            r5 = r4;
        }
        func_02004024();
        func_ov001_0215c208();
        func_020d9694();
        func_0207d080();
        func_020d95ac();
        func_02003f6c();
    } while (r5 != 0);
    func_02003b20((void *) func_ov001_0215bf14, (void *) func_ov001_0215bef0);
    func_02007624();
    func_020042f0();
    func_02006914();
    func_020b7918();
    func_020e5ca4();
    func_020d9584();
    return 0;
}
