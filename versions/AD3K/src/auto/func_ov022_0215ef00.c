/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov022_0215efc4(void);
void func_ov022_0215efb8(void);
void func_ov022_0215efe0(void);
u16 func_02086b44(void);
void func_02086be4(void *a, void *b);
void func_02086e34(s32 a);
void func_02086f2c(s32 a);
void func_02087030(void);
void func_020870e8(u16 a);
void func_02087270(void);
void func_020873b4(void);
void func_020899d8(void);
void func_0208a6e8(void);
void func_020780e0(void);
void func_0208c374(void);
void func_0208eb6c(void);
void func_0208feac(s32 a);

s32 func_ov022_0215ef00(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov022_0215efe0();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        func_0208feac(*data_ov022_0215f620);
        r0 = func_02086b44();
        if (r0 != 0) {
            r0 = (u16) (data_0215ae48 & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_020870e8(r0);
        func_020780e0();
        func_02087030();
    } while (r4 != 0);
    func_02086e34(0x3C);
    func_02086be4((void *) func_ov022_0215efc4, (void *) func_ov022_0215efb8);
    func_0208c374();
    func_0208eb6c();
    func_020873b4();
    func_0208a6e8();
    func_020899d8();
    return (s32) (data_ov022_0215f620 = 0);
}
