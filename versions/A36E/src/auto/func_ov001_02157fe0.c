/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_021580b0(void);
void func_02003de8(s32);
void func_0200412c(void);
void func_ov001_02158598(void);
void func_020da478(void);
s32 func_ov001_02158374(void);
void func_02003fa4(void);
void func_ov001_02158388(void);
void func_020da0c8(void);
void func_0207c2b4(void);
void func_020d9fe0(void);
void func_02003eec(void);
void func_02003aa0(void *, void *);
void func_020075a4(void);
void func_02004270(void);
void func_02006894(void);
void func_0208e45c(void);
void func_020e5c04(void);
void func_020d9fb8(void);
extern void func_ov001_02158094(void);
extern void func_ov001_02158070(void);

s32 func_ov001_02157fe0(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_021580b0();
    func_02003de8(0x1E);
    r4 = 0;
    do {
        func_0200412c();
        func_ov001_02158598();
        func_020da478();
        if (func_ov001_02158374() != 0) {
            r5 = r4;
        }
        func_02003fa4();
        func_ov001_02158388();
        func_020da0c8();
        func_0207c2b4();
        func_020d9fe0();
        func_02003eec();
    } while (r5 != 0);
    func_02003aa0((void *) func_ov001_02158094, (void *) func_ov001_02158070);
    func_020075a4();
    func_02004270();
    func_02006894();
    func_0208e45c();
    func_020e5c04();
    func_020d9fb8();
    return 0;
}
