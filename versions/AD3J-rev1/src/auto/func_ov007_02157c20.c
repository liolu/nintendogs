/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov007_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov007_02157cf0(void);
extern void func_02003d84(u32 a);
extern void func_020040c8(void);
extern void func_020c5010(u32 a);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(u32 a);
extern u64 func_02003a3c(void *a, void *b);
extern void func_020c1938(u32 a, u32 b);
extern void func_020c3cd0(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_ov007_02157cd4(void);
extern void func_ov007_02157cd0(void);

u32 func_ov007_02157c20(void) {
    s32 bVar1;
    s32 iVar4;
    u64 uVar5;

    bVar1 = 1;
    func_ov007_02157cf0();
    func_02003d84(30);
    do {
        func_020040c8();
        func_020c5010(*(u32 *) data_ov007_02158300);
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (data_0214affc & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(60);
    uVar5 = func_02003a3c((void *) func_ov007_02157cd4, (void *) func_ov007_02157cd0);
    func_020c1938((u32) uVar5, (u32) (uVar5 >> 32));
    func_020c3cd0();
    func_0200420c();
    func_02006830();
    {
        u32 g      = (u32) &data_ov007_02158300;
        *(u32 *) g = 0;
    }
    return 0;
}
