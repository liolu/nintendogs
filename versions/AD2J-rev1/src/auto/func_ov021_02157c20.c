/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov021_02157ce4(void);
void func_ov021_02157cd8(void);
void func_ov021_02157d00(void);
u16 func_0200399c(void);
void func_02003a3c(void *a, void *b);
void func_02003c8c(s32 a);
void func_02003d84(s32 a);
void func_02003e88(void);
void func_02003f40(u16 a);
void func_020040c8(void);
void func_0200420c(void);
void func_02006830(void);
void func_02007540(void);
void func_0207d160(void);
void func_020c193c(void);
void func_020c3cd4(void);
void func_020c5014(s32 a);

s32 func_ov021_02157c20(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov021_02157d00();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_020c5014(*data_ov021_02158340);
        r0 = func_0200399c();
        if (r0 != 0) {
            r0 = (u16) (data_0214affc & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_02003f40(r0);
        func_0207d160();
        func_02003e88();
    } while (r4 != 0);
    func_02003c8c(0x3C);
    func_02003a3c((void *) func_ov021_02157ce4, (void *) func_ov021_02157cd8);
    func_020c193c();
    func_020c3cd4();
    func_0200420c();
    func_02007540();
    func_02006830();
    return (s32) (data_ov021_02158340 = 0);
}
