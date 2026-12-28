/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_0215efd0(void);
void func_02086f2c(s32);
void func_02087270(void);
void func_ov001_0215f4c0(void);
void func_020fdfec(void);
s32 func_ov001_0215f294(void);
void func_020870e8(void);
void func_ov001_0215f2a8(void);
void func_020fdc24(void);
void func_020780e0(void);
void func_020fdb3c(void);
void func_02087030(void);
void func_02086be4(void *, void *);
void func_0208a6e8(void);
void func_020873b4(void);
void func_020899d8(void);
void func_02091c64(void);
void func_02109f60(void);
void func_020fdb14(void);
extern void func_ov001_0215efb4(void);
extern void func_ov001_0215ef90(void);

s32 func_ov001_0215ef00(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_0215efd0();
    func_02086f2c(0x1E);
    r4 = 0;
    do {
        func_02087270();
        func_ov001_0215f4c0();
        func_020fdfec();
        if (func_ov001_0215f294() != 0) {
            r5 = r4;
        }
        func_020870e8();
        func_ov001_0215f2a8();
        func_020fdc24();
        func_020780e0();
        func_020fdb3c();
        func_02087030();
    } while (r5 != 0);
    func_02086be4((void *) func_ov001_0215efb4, (void *) func_ov001_0215ef90);
    func_0208a6e8();
    func_020873b4();
    func_020899d8();
    func_02091c64();
    func_02109f60();
    func_020fdb14();
    return 0;
}
