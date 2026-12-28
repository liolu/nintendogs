/* compiler: 1.2/base */
/* func_ov024_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov024_02158340;

extern u16 data_0214b47c;

extern void func_ov024_02158198(void);
extern void func_02003de8(int a);
extern void func_0200412c(void);
extern void func_0208cdc4(u32 a);
extern void func_0211db5c(void);
extern void func_0211db48(void);
extern void func_0211d8f4(void);
extern int func_0211de64(void);
extern void func_0211d8f8(void);
extern int func_02003a00(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02003cf0(int a);
extern void func_02003aa0(u32 a, u32 b);
extern void func_0208ba84(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_ov024_02158104(void);
extern void func_ov024_02158100(void);

int func_ov024_02157fe0(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov024_02158198();
    func_02003de8(30);

    do {
        func_0200412c();
        func_0208cdc4(*(u32 *) data_ov024_02158344);
        if ((u16) (data_0214b47c & 1) != 0) {
            func_0211db5c();
        } else if ((u16) (data_0214b47c & 2) != 0) {
            func_0211db48();
        }
        func_0211d8f4();
        bVar5 = func_0211de64();
        if (bVar5 != 0) {
            data_ov024_02158340 = 300;
        }
        iVar6 = data_ov024_02158340;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov024_02158340 = (s16) iVar6;
        }
        func_0211d8f8();
        iVar6 = func_02003a00();
        if (iVar6 != 0 && (u16) (data_0214b47c & 8) != 0 && (u16) (((u16 *) &data_0214b47c)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1 != 0);
    func_02003cf0(60);
    func_02003aa0((u32) func_ov024_02158104, (u32) func_ov024_02158100);
    func_0208ba84();
    func_02004270();
    func_02006894();
    data_ov024_02158344 = 0;
    return 0;
}
