/* compiler: 1.2/b56 */
/* func_ov019_02160c98_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov019_02163c5c(void);
extern void func_ov019_02163c58(void);

extern void func_ov019_02163c78(void);
extern void func_02086f2c(u32 a);
extern void func_02087270(void);
extern void func_0208feac(u32 a);
extern s32 func_02086b44(void);
extern void func_020870e8(void);
extern void func_02087030(void);
extern void func_02086e34(u32 a);
extern void func_02086be4(u32 a, u32 b);
extern void func_0208eb6c(void);
extern void func_020873b4(void);
extern void func_020899d8(void);

s32 func_ov019_02163b98(void) {
    s32 iVar4;
    s32 bVar1;

    bVar1 = 1;
    func_ov019_02163c78();
    func_02086f2c(30);
    do {
        func_02087270();
        func_0208feac(*(u32 *) data_ov019_02164518);
        iVar4 = func_02086b44();
        if (iVar4 != 0 && (u16) (data_0215ae48 & 8) != 0) {
            bVar1 = 0;
        }
        func_020870e8();
        func_02087030();
    } while (bVar1);
    func_02086e34(60);
    func_02086be4((u32) func_ov019_02163c5c, (u32) func_ov019_02163c58);
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 | 0x8000;
    data_ov019_02164518 = 0;
    return 0;
}
