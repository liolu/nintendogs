/* compiler: 1.2/base */
/* func_ov022_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov022_02156dc0;

extern u16 data_02149e3c;

extern void func_ov022_02156c18(void);
extern void func_02003d84(int a);
extern void func_020040c8(void);
extern void func_020ff170(u32 a);
extern void func_02085eec(void);
extern void func_02085ed8(void);
extern void func_02085c84(void);
extern int func_020861f4(void);
extern void func_02085c88(void);
extern int func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(int a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020fde30(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_ov022_02156b84(void);
extern void func_ov022_02156b80(void);

int func_ov022_02156a60(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov022_02156c18();
    func_02003d84(30);

    do {
        func_020040c8();
        func_020ff170(*(u32 *) data_ov022_02156dc4);
        if ((u16) (data_02149e3c & 1) != 0) {
            func_02085eec();
        } else if ((u16) (data_02149e3c & 2) != 0) {
            func_02085ed8();
        }
        func_02085c84();
        bVar5 = func_020861f4();
        if (bVar5 != 0) {
            data_ov022_02156dc0 = 300;
        }
        iVar6 = data_ov022_02156dc0;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov022_02156dc0 = (s16) iVar6;
        }
        func_02085c88();
        iVar6 = func_0200399c();
        if (iVar6 != 0 && (u16) (data_02149e3c & 8) != 0 && (u16) (((u16 *) &data_02149e3c)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1 != 0);
    func_02003c8c(60);
    func_02003a3c((u32) func_ov022_02156b84, (u32) func_ov022_02156b80);
    func_020fde30();
    func_0200420c();
    func_02006830();
    data_ov022_02156dc4 = 0;
    return 0;
}
