/* compiler: 1.2/base */
/* func_ov024_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov024_0215f260;

extern u16 data_0215ae48;

extern void func_ov024_0215f0b8(void);
extern void func_02086f2c(int a);
extern void func_02087270(void);
extern void func_0208feac(u32 a);
extern void func_020d8050(void);
extern void func_020d803c(void);
extern void func_020d7de8(void);
extern int func_020d8358(void);
extern void func_020d7dec(void);
extern int func_02086b44(void);
extern void func_020870e8(void);
extern void func_02087030(void);
extern void func_02086e34(int a);
extern void func_02086be4(u32 a, u32 b);
extern void func_0208eb6c(void);
extern void func_020873b4(void);
extern void func_020899d8(void);
extern void func_ov024_0215f024(void);
extern void func_ov024_0215f020(void);

int func_ov024_0215ef00(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov024_0215f0b8();
    func_02086f2c(30);

    do {
        func_02087270();
        func_0208feac(*(u32 *) data_ov024_0215f264);
        if ((u16) (data_0215ae48 & 1) != 0) {
            func_020d8050();
        } else if ((u16) (data_0215ae48 & 2) != 0) {
            func_020d803c();
        }
        func_020d7de8();
        bVar5 = func_020d8358();
        if (bVar5 != 0) {
            data_ov024_0215f260 = 300;
        }
        iVar6 = data_ov024_0215f260;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov024_0215f260 = (s16) iVar6;
        }
        func_020d7dec();
        iVar6 = func_02086b44();
        if (iVar6 != 0 && (u16) (data_0215ae48 & 8) != 0 && (u16) (((u16 *) &data_0215ae48)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_020870e8();
        func_02087030();
    } while (bVar1 != 0);
    func_02086e34(60);
    func_02086be4((u32) func_ov024_0215f024, (u32) func_ov024_0215f020);
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    data_ov024_0215f264 = 0;
    return 0;
}
