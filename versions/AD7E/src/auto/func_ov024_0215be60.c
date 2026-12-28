/* compiler: 1.2/base */
/* func_ov024_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov024_0215c1c0;

extern u16 data_0214f700;

extern void func_ov024_0215c018(void);
extern void func_02003e68(int a);
extern void func_020041ac(void);
extern void func_020b6194(u32 a);
extern void func_020abeec(void);
extern void func_020abed8(void);
extern void func_020abc84(void);
extern int func_020ac1f4(void);
extern void func_020abc88(void);
extern int func_02003a80(void);
extern void func_02004024(void);
extern void func_02003f6c(void);
extern void func_02003d70(int a);
extern void func_02003b20(u32 a, u32 b);
extern void func_020b4e54(void);
extern void func_020042f0(void);
extern void func_02006914(void);
extern void func_ov024_0215bf84(void);
extern void func_ov024_0215bf80(void);

int func_ov024_0215be60(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov024_0215c018();
    func_02003e68(30);

    do {
        func_020041ac();
        func_020b6194(*(u32 *) data_ov024_0215c1c4);
        if ((u16) (data_0214f700 & 1) != 0) {
            func_020abeec();
        } else if ((u16) (data_0214f700 & 2) != 0) {
            func_020abed8();
        }
        func_020abc84();
        bVar5 = func_020ac1f4();
        if (bVar5 != 0) {
            data_ov024_0215c1c0 = 300;
        }
        iVar6 = data_ov024_0215c1c0;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov024_0215c1c0 = (s16) iVar6;
        }
        func_020abc88();
        iVar6 = func_02003a80();
        if (iVar6 != 0 && (u16) (data_0214f700 & 8) != 0 && (u16) (((u16 *) &data_0214f700)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (bVar1 != 0);
    func_02003d70(60);
    func_02003b20((u32) func_ov024_0215bf84, (u32) func_ov024_0215bf80);
    func_020b4e54();
    func_020042f0();
    func_02006914();
    data_ov024_0215c1c4 = 0;
    return 0;
}
