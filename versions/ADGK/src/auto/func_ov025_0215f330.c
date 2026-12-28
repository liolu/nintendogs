/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov025_0215c430_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov025_0215f650;
extern u16 data_0215ae48[];
extern void func_ov025_0215f430(void);
extern void func_02086f2c(s32 a);
extern void func_02087270(void);
extern void func_0208feac(s32 a);
extern void func_ov025_0215ef00(void);
extern void func_020d8efc(void);
extern s32 func_02086b44(void);
extern void func_020870e8(void);
extern void func_02087030(void);
extern void func_02086e34(s32 a);
extern void func_02086be4(void *a, void *b);
extern void func_020d908c(void);
extern void func_0208eb6c(void);
extern void func_020873b4(void);
extern void func_020899d8(void);
extern void func_ov025_0215f400(void);
extern void func_ov025_0215f3fc(void);

u32 func_ov025_0215f330(void) {
    u32 g;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov025_0215f430();
    func_02086f2c(0x1e);
    puVar2 = data_0215ae48;
    g      = (u32) &data_ov025_0215f650;
    do {
        func_02087270();
        func_0208feac(*(s32 *) *(u32 *) g);
        func_ov025_0215ef00();
        func_020d8efc();
        iVar4 = func_02086b44();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0 && (u16) (puVar2[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_020870e8();
        func_02087030();
    } while (bVar1);
    func_02086e34(0x3c);
    func_02086be4((void *) func_ov025_0215f400, (void *) func_ov025_0215f3fc);
    func_020d908c();
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    data_ov025_0215f650 = 0;
    return 0;
}
