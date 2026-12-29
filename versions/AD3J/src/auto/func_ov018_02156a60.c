/* compiler: 1.2/base */
/* func_ov018_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02149e3c[];
extern u32 data_ov018_02156fc0;
extern void func_ov018_02156b14(void);
extern void func_ov018_02156b10(void);
extern void func_ov018_02156b30(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020ff16c(s32 a);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern u64 func_02003a3c(void *a, void *b);
extern void func_020fba94(u64 v);
extern void func_020fde2c(void);
extern void func_0200420c(void);
extern void func_02006830(void);

u32 func_ov018_02156a60(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov018_02156b30();
    func_02003d84(30);
    puVar2 = (u16 *) data_02149e3c;
    puVar3 = &data_ov018_02156fc0;
    do {
        func_020040c8();
        func_020ff16c(*(s32 *) *puVar3);
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(60);
    func_020fba94(func_02003a3c((void *) func_ov018_02156b14, (void *) func_ov018_02156b10));
    func_020fde2c();
    func_0200420c();
    func_02006830();
    {
        u32 zz              = 0;
        data_ov018_02156fc0 = zz;
    }
    return 0;
}
