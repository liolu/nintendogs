/* compiler: 1.2/b56 */
/* func_ov017_02160c98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov017_0215b7bc(void);
extern void func_ov017_0215b7b8(void);

extern void func_ov017_0215b7d8(void);
extern void func_02003d84(u32 a);
extern void func_020040c8(void);
extern void func_020ff16c(u32 a);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(u32 a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020fde2c(void);
extern void func_0200420c(void);
extern void func_02006830(void);

s32 func_ov017_0215b6f8(void) {
    s32 iVar4;
    s32 bVar1;

    bVar1 = 1;
    func_ov017_0215b7d8();
    func_02003d84(30);
    do {
        func_020040c8();
        func_020ff16c(*(u32 *) data_ov017_0215c078);
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (data_02149e3c & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(60);
    func_02003a3c((u32) func_ov017_0215b7bc, (u32) func_ov017_0215b7b8);
    func_020fde2c();
    func_0200420c();
    func_02006830();
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 | 0x8000;
    data_ov017_0215c078 = 0;
    return 0;
}
