/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_02086b44(void);
void func_02086be4(void *a, void *b);
void func_02086d18(void);
void func_02086e98(void);
void func_02087030(void);
void func_020870e8(u16 a);
void func_02087270(void);
void func_020873b4(void);
void func_020899d8(void);
void func_0208c374(void);
void func_0208ce94(void);
void func_ov009_0215efac(void);
void func_ov009_0215f2dc(void);
extern void func_ov009_0215efa8(void);
extern void func_ov009_0215efac(void);

s32 func_ov009_0215ef00(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov009_0215f2dc();
    func_02086e98();
    do {
        func_02087270();
        func_ov009_0215efac();
        var_r0 = func_02086b44();
        if (var_r0 != 0) {
            var_r0 = data_0215ae48 & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_020870e8(var_r0);
        func_02087030();
    } while (var_r6 != 0);
    func_02086d18();
    func_02086be4(func_ov009_0215efac, func_ov009_0215efa8);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_0208ce94();
    func_0208c374();
    func_020873b4();
    func_020899d8();
    data_ov009_0215fbe0 = 0;
    return 0;
}
