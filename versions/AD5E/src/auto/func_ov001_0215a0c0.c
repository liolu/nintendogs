/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_0215a190(void);
void func_02003de8(s32);
void func_0200412c(void);
void func_ov001_0215a680(void);
void func_02107650(void);
s32 func_ov001_0215a454(void);
void func_02003fa4(void);
void func_ov001_0215a468(void);
void func_02107288(void);
void func_0207cb18(void);
void func_021071a0(void);
void func_02003eec(void);
void func_02003aa0(void *, void *);
void func_020075a4(void);
void func_02004270(void);
void func_02006894(void);
void func_020cbd60(void);
void func_02113410(void);
void func_02107178(void);
extern void func_ov001_0215a174(void);
extern void func_ov001_0215a150(void);

s32 func_ov001_0215a0c0(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_0215a190();
    func_02003de8(0x1E);
    r4 = 0;
    do {
        func_0200412c();
        func_ov001_0215a680();
        func_02107650();
        if (func_ov001_0215a454() != 0) {
            r5 = r4;
        }
        func_02003fa4();
        func_ov001_0215a468();
        func_02107288();
        func_0207cb18();
        func_021071a0();
        func_02003eec();
    } while (r5 != 0);
    func_02003aa0((void *) func_ov001_0215a174, (void *) func_ov001_0215a150);
    func_020075a4();
    func_02004270();
    func_02006894();
    func_020cbd60();
    func_02113410();
    func_02107178();
    return 0;
}
