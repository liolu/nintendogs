/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov023_0215c430 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov023_021576c0;
extern u16 data_02149e3c[];
extern void func_ov023_02157454(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020ff16c(s32 a);
extern void func_ov023_02156a60(void);
extern void func_02086e80(void);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(void *a, void *b);
extern void func_02087010(void);
extern void func_020fde2c(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_ov023_02157424(void);
extern void func_ov023_02157420(void);

u32 func_ov023_02157354(void) {
    u32 g;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov023_02157454();
    func_02003d84(0x1e);
    puVar2 = data_02149e3c;
    g      = (u32) &data_ov023_021576c0;
    do {
        func_020040c8();
        func_020ff16c(*(s32 *) *(u32 *) g);
        func_ov023_02156a60();
        func_02086e80();
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0 && (u16) (puVar2[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(0x3c);
    func_02003a3c((void *) func_ov023_02157424, (void *) func_ov023_02157420);
    func_02087010();
    func_020fde2c();
    func_0200420c();
    func_02006830();
    data_ov023_021576c0 = 0;
    return 0;
}
