/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_0215c0d0(void);
void func_02003df8(s32);
void func_0200413c(void);
void func_ov001_0215c5c0(void);
void func_020fcf7c(void);
s32 func_ov001_0215c394(void);
void func_02003fb4(void);
void func_ov001_0215c3a8(void);
void func_020fcbb4(void);
void func_0207c990(void);
void func_020fcacc(void);
void func_02003efc(void);
void func_02003ab0(void *, void *);
void func_020075b4(void);
void func_02004280(void);
void func_020068a4(void);
void func_02090e30(void);
void func_02109238(void);
void func_020fcaa4(void);
extern void func_ov001_0215c0b4(void);
extern void func_ov001_0215c090(void);

s32 func_ov001_0215c000(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_0215c0d0();
    func_02003df8(0x1E);
    r4 = 0;
    do {
        func_0200413c();
        func_ov001_0215c5c0();
        func_020fcf7c();
        if (func_ov001_0215c394() != 0) {
            r5 = r4;
        }
        func_02003fb4();
        func_ov001_0215c3a8();
        func_020fcbb4();
        func_0207c990();
        func_020fcacc();
        func_02003efc();
    } while (r5 != 0);
    func_02003ab0((void *) func_ov001_0215c0b4, (void *) func_ov001_0215c090);
    func_020075b4();
    func_02004280();
    func_020068a4();
    func_02090e30();
    func_02109238();
    func_020fcaa4();
    return 0;
}
