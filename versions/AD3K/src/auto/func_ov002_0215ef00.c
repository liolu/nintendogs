/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov002_0215f1ec(void);
void func_02086f2c(s32);
s32 func_02087270(void);
s32 func_ov002_0215ef54(void);
void func_020870e8(void);
void func_020780e0(void);
void func_02087030(void);
void func_0208a6e8(void);
void func_0208ce94(void);
void func_020873b4(void);
extern s32 data_ov002_0215f740;

s32 func_ov002_0215ef00(void) {
    s32 r;

    func_ov002_0215f1ec();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        r = func_ov002_0215ef54();
        func_020870e8();
        func_020780e0();
        func_02087030();
    } while (r != 0);
    func_0208a6e8();
    func_0208ce94();
    func_020873b4();
    {
        s32 *p = &data_ov002_0215f740;
        *p     = 0;
    }
    return 0;
}
