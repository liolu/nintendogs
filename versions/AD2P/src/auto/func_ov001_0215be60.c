/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_0215bf30(void);
void func_02003df8(s32);
void func_0200413c(void);
void func_ov001_0215c420(void);
void func_020fcfd8(void);
s32 func_ov001_0215c1f4(void);
void func_02003fb4(void);
void func_ov001_0215c208(void);
void func_020fcc10(void);
void func_0207d038(void);
void func_020fcb28(void);
void func_02003efc(void);
void func_02003ab0(void *, void *);
void func_020075b4(void);
void func_02004280(void);
void func_020068a4(void);
void func_02090be8(void);
void func_02109280(void);
void func_020fcb00(void);
extern void func_ov001_0215bf14(void);
extern void func_ov001_0215bef0(void);

s32 func_ov001_0215be60(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_0215bf30();
    func_02003df8(0x1E);
    r4 = 0;
    do {
        func_0200413c();
        func_ov001_0215c420();
        func_020fcfd8();
        if (func_ov001_0215c1f4() != 0) {
            r5 = r4;
        }
        func_02003fb4();
        func_ov001_0215c208();
        func_020fcc10();
        func_0207d038();
        func_020fcb28();
        func_02003efc();
    } while (r5 != 0);
    func_02003ab0((void *) func_ov001_0215bf14, (void *) func_ov001_0215bef0);
    func_020075b4();
    func_02004280();
    func_020068a4();
    func_02090be8();
    func_02109280();
    func_020fcb00();
    return 0;
}
