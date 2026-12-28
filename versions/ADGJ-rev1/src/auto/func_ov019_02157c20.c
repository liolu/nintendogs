/* compiler: 1.2/base */
/* func_ov019_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214affc[];
extern u32 data_ov019_02158180;
extern void func_ov019_02157cd4(void);
extern void func_ov019_02157cd0(void);
extern void func_ov019_02157cf0(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020c5014(s32 a);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern u64 func_02003a3c(void *a, void *b);
extern void func_020c193c(u64 v);
extern void func_020c3cd4(void);
extern void func_0200420c(void);
extern void func_02006830(void);

u32 func_ov019_02157c20(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov019_02157cf0();
    func_02003d84(30);
    puVar2 = (u16 *) data_0214affc;
    puVar3 = &data_ov019_02158180;
    do {
        func_020040c8();
        func_020c5014(*(s32 *) *puVar3);
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(60);
    func_020c193c(func_02003a3c((void *) func_ov019_02157cd4, (void *) func_ov019_02157cd0));
    func_020c3cd4();
    func_0200420c();
    func_02006830();
    {
        u32 zz              = 0;
        data_ov019_02158180 = zz;
    }
    return 0;
}
