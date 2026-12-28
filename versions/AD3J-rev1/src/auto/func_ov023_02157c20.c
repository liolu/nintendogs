/* compiler: 1.2/base */
/* func_ov023_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov023_02157f80;

extern u16 data_0214affc;

extern void func_ov023_02157dd8(void);
extern void func_02003d84(int a);
extern void func_020040c8(void);
extern void func_020c5010(u32 a);
extern void func_02120438(void);
extern void func_02120424(void);
extern void func_021201d0(void);
extern int func_02120740(void);
extern void func_021201d4(void);
extern int func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(int a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020c3cd0(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_ov023_02157d44(void);
extern void func_ov023_02157d40(void);

int func_ov023_02157c20(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov023_02157dd8();
    func_02003d84(30);

    do {
        func_020040c8();
        func_020c5010(*(u32 *) data_ov023_02157f84);
        if ((u16) (data_0214affc & 1) != 0) {
            func_02120438();
        } else if ((u16) (data_0214affc & 2) != 0) {
            func_02120424();
        }
        func_021201d0();
        bVar5 = func_02120740();
        if (bVar5 != 0) {
            data_ov023_02157f80 = 300;
        }
        iVar6 = data_ov023_02157f80;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov023_02157f80 = (s16) iVar6;
        }
        func_021201d4();
        iVar6 = func_0200399c();
        if (iVar6 != 0 && (u16) (data_0214affc & 8) != 0 && (u16) (((u16 *) &data_0214affc)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1 != 0);
    func_02003c8c(60);
    func_02003a3c((u32) func_ov023_02157d44, (u32) func_ov023_02157d40);
    func_020c3cd0();
    func_0200420c();
    func_02006830();
    data_ov023_02157f84 = 0;
    return 0;
}
