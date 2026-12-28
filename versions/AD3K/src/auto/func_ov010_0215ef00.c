/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov010_021603f8(void);
void func_02086f2c(s32);
void func_02087270(void);
void func_ov010_0215eff0(void);
s32 func_02086b44(void);
void func_020870e8(void);
void func_0207b934(void);
void func_020668c8(void *, s32, s32);
void func_02087030(void);
void func_02086e34(s32);
void func_02086be4(void *, void *);
void func_0208eb6c(void);
void func_020873b4(void);
void func_020968e0(void);
void func_020899d8(void);
void func_ov010_0215efbc(void);

s32 func_ov010_0215ef00(void) {
    s32 flag;
    s32 zero;

    flag = 1;
    func_ov010_021603f8();
    func_02086f2c(0x1E);
    zero = 0;
    do {
        func_02087270();
        func_ov010_0215eff0();
        if (func_02086b44() != 0) {
            if ((u16) (*(u16 *) &data_0215ae48 & 8) != 0) {
                flag = zero;
            }
        }
        func_020870e8();
        func_0207b934();
        func_020668c8(data_ov010_021608e0 + 0x18, zero, 0x6000);
        func_02087030();
    } while (flag != 0);
    func_02086e34(0x3C);
    func_02086be4((void *) func_ov010_0215eff0, (void *) func_ov010_0215efbc);
    func_0208eb6c();
    func_020873b4();
    func_020968e0();
    func_020899d8();
    *(s32 *) &data_ov010_021608e0 = 0;
    return 0;
}
