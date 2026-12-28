/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov008_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov008_0215efd0(void);
extern void func_02086f2c(u32 a);
extern void func_02087270(void);
extern void func_0208feac(u32 a);
extern s32 func_02086b44(void);
extern void func_020870e8(void);
extern void func_02087030(void);
extern void func_02086e34(u32 a);
extern u64 func_02086be4(void *a, void *b);
extern void func_0208c374(u32 a, u32 b);
extern void func_0208eb6c(void);
extern void func_020873b4(void);
extern void func_020899d8(void);
extern void func_ov008_0215efb4(void);
extern void func_ov008_0215efb0(void);

u32 func_ov008_0215ef00(void) {
    s32 bVar1;
    s32 iVar4;
    u64 uVar5;

    bVar1 = 1;
    func_ov008_0215efd0();
    func_02086f2c(30);
    do {
        func_02087270();
        func_0208feac(*(u32 *) data_ov008_0215f5e0);
        iVar4 = func_02086b44();
        if (iVar4 != 0 && (u16) (data_0215ae48 & 8) != 0) {
            bVar1 = 0;
        }
        func_020870e8();
        func_02087030();
    } while (bVar1);
    func_02086e34(60);
    uVar5 = func_02086be4((void *) func_ov008_0215efb4, (void *) func_ov008_0215efb0);
    func_0208c374((u32) uVar5, (u32) (uVar5 >> 32));
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    {
        u32 g      = (u32) &data_ov008_0215f5e0;
        *(u32 *) g = 0;
    }
    return 0;
}
