/* compiler: 1.2/base */
/* func_ov020_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215ae48[];
extern u32 data_ov020_0215f460;
extern void func_ov020_0215efb4(void);
extern void func_ov020_0215efb0(void);
extern void func_ov020_0215efd0(void);
extern void func_02086f2c(s32 a);
extern void func_02087270(void);
extern void func_0208feac(s32 a);
extern s32 func_02086b44(void);
extern void func_020870e8(void);
extern void func_02087030(void);
extern void func_02086e34(s32 a);
extern u64 func_02086be4(void *a, void *b);
extern void func_0208c374(u64 v);
extern void func_0208eb6c(void);
extern void func_020873b4(void);
extern void func_020899d8(void);

u32 func_ov020_0215ef00(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov020_0215efd0();
    func_02086f2c(30);
    puVar2 = (u16 *) data_0215ae48;
    puVar3 = &data_ov020_0215f460;
    do {
        func_02087270();
        func_0208feac(*(s32 *) *puVar3);
        iVar4 = func_02086b44();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_020870e8();
        func_02087030();
    } while (bVar1);
    func_02086e34(60);
    func_0208c374(func_02086be4((void *) func_ov020_0215efb4, (void *) func_ov020_0215efb0));
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    {
        u32 zz              = 0;
        data_ov020_0215f460 = zz;
    }
    return 0;
}
