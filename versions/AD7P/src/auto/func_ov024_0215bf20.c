/* compiler: 1.2/base */
/* func_ov024_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov024_0215c280;

extern u16 data_0214f800;

extern void func_ov024_0215c0d8(void);
extern void func_02003e68(int a);
extern void func_020041ac(void);
extern void func_0208f600(u32 a);
extern void func_020d7294(void);
extern void func_020d7280(void);
extern void func_020d702c(void);
extern int func_020d759c(void);
extern void func_020d7030(void);
extern int func_02003a80(void);
extern void func_02004024(void);
extern void func_02003f6c(void);
extern void func_02003d70(int a);
extern void func_02003b20(u32 a, u32 b);
extern void func_0208e2c0(void);
extern void func_020042f0(void);
extern void func_02006914(void);
extern void func_ov024_0215c044(void);
extern void func_ov024_0215c040(void);

int func_ov024_0215bf20(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov024_0215c0d8();
    func_02003e68(30);

    do {
        func_020041ac();
        func_0208f600(*(u32 *) data_ov024_0215c284);
        if ((u16) (data_0214f800 & 1) != 0) {
            func_020d7294();
        } else if ((u16) (data_0214f800 & 2) != 0) {
            func_020d7280();
        }
        func_020d702c();
        bVar5 = func_020d759c();
        if (bVar5 != 0) {
            data_ov024_0215c280 = 300;
        }
        iVar6 = data_ov024_0215c280;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov024_0215c280 = (s16) iVar6;
        }
        func_020d7030();
        iVar6 = func_02003a80();
        if (iVar6 != 0 && (u16) (data_0214f800 & 8) != 0 && (u16) (((u16 *) &data_0214f800)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (bVar1 != 0);
    func_02003d70(60);
    func_02003b20((u32) func_ov024_0215c044, (u32) func_ov024_0215c040);
    func_0208e2c0();
    func_020042f0();
    func_02006914();
    data_ov024_0215c284 = 0;
    return 0;
}
