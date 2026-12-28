/* compiler: 1.2/b56 */
/* func_ov018_02160c98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov018_0215c97c(void);
extern void func_ov018_0215c978(void);

extern void func_ov018_0215c998(void);
extern void func_02003d84(u32 a);
extern void func_020040c8(void);
extern void func_020c5010(u32 a);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(u32 a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020c3cd0(void);
extern void func_0200420c(void);
extern void func_02006830(void);

s32 func_ov018_0215c8b8(void) {
    s32 iVar4;
    s32 bVar1;

    bVar1 = 1;
    func_ov018_0215c998();
    func_02003d84(30);
    do {
        func_020040c8();
        func_020c5010(*(u32 *) data_ov018_0215d238);
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (data_0214affc & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(60);
    func_02003a3c((u32) func_ov018_0215c97c, (u32) func_ov018_0215c978);
    func_020c3cd0();
    func_0200420c();
    func_02006830();
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 | 0x8000;
    data_ov018_0215d238 = 0;
    return 0;
}
