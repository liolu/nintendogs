/* compiler: 1.2/base */
/* func_ov024_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov024_0215c1c0;

extern u16 data_0214eefc;

extern void func_ov024_0215c018(void);
extern void func_02003df8(int a);
extern void func_0200413c(void);
extern void func_0208f464(u32 a);
extern void func_020d7004(void);
extern void func_020d6ff0(void);
extern void func_020d6d9c(void);
extern int func_020d730c(void);
extern void func_020d6da0(void);
extern int func_02003a10(void);
extern void func_02003fb4(void);
extern void func_02003efc(void);
extern void func_02003d00(int a);
extern void func_02003ab0(u32 a, u32 b);
extern void func_0208e124(void);
extern void func_02004280(void);
extern void func_020068a4(void);
extern void func_ov024_0215bf84(void);
extern void func_ov024_0215bf80(void);

int func_ov024_0215be60(void) {
    int bVar1;
    int bVar5;
    int iVar6;

    bVar1 = 1;
    func_ov024_0215c018();
    func_02003df8(30);

    do {
        func_0200413c();
        func_0208f464(*(u32 *) data_ov024_0215c1c4);
        if ((u16) (data_0214eefc & 1) != 0) {
            func_020d7004();
        } else if ((u16) (data_0214eefc & 2) != 0) {
            func_020d6ff0();
        }
        func_020d6d9c();
        bVar5 = func_020d730c();
        if (bVar5 != 0) {
            data_ov024_0215c1c0 = 300;
        }
        iVar6 = data_ov024_0215c1c0;
        if (0 < iVar6) {
            iVar6               = iVar6 - 1;
            data_ov024_0215c1c0 = (s16) iVar6;
        }
        func_020d6da0();
        iVar6 = func_02003a10();
        if (iVar6 != 0 && (u16) (data_0214eefc & 8) != 0 && (u16) (((u16 *) &data_0214eefc)[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003fb4();
        func_02003efc();
    } while (bVar1 != 0);
    func_02003d00(60);
    func_02003ab0((u32) func_ov024_0215bf84, (u32) func_ov024_0215bf80);
    func_0208e124();
    func_02004280();
    func_020068a4();
    data_ov024_0215c1c4 = 0;
    return 0;
}
