/* compiler: 1.2/base */
/* func_ov024_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_ov024_0215a400;
extern u16 data_0214d5fc;
extern u32 data_ov024_0215a404;

extern void func_ov024_0215a258(void);
extern void func_02003de8(int a);
extern void func_0200412c(void);
extern void func_020ca618(u32 a);
extern void func_020c0b00(void);
extern void func_020c0aec(void);
extern void func_020c0898(void);
extern int func_020c0e08(void);
extern void func_020c089c(void);
extern int func_02003a00(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02003cf0(int a);
extern void func_02003aa0(u32 a, u32 b);
extern void func_020c92d8(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_ov024_0215a1c4(void);
extern void func_ov024_0215a1c0(void);

int func_ov024_0215a0a0(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov024_0215a258();
    func_02003de8(30);

    do {
        func_0200412c();
        func_020ca618(*(u32 *) data_ov024_0215a404);
        if ((u16) (data_0214d5fc & 1) != 0) {
            func_020c0b00();
        } else if ((u16) (data_0214d5fc & 2) != 0) {
            func_020c0aec();
        }
        func_020c0898();
        bVar5 = func_020c0e08();
        if (bVar5 != 0) {
            data_ov024_0215a400 = 300;
        }
        iVar6 = data_ov024_0215a400;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov024_0215a400 = (s16) iVar6;
        }
        func_020c089c();
        iVar6 = func_02003a00();
        if (iVar6 != 0 && (u16) (data_0214d5fc & 8) != 0 && (u16) (((u16 *) &data_0214d5fc)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1 != 0);
    func_02003cf0(60);
    func_02003aa0((u32) func_ov024_0215a1c4, (u32) func_ov024_0215a1c0);
    func_020c92d8();
    func_02004270();
    func_02006894();
    data_ov024_0215a404 = 0;
    return 0;
}
