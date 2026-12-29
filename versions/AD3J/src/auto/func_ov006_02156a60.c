/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov006_02156b30(void);
extern void func_02003d84(u32 a);
extern void func_020040c8(void);
extern void func_020ff16c(u32 a);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(u32 a);
extern u64 func_02003a3c(void *a, void *b);
extern void func_020fba94(u32 a, u32 b);
extern void func_020fde2c(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_ov006_02156b14(void);
extern void func_ov006_02156b10(void);

u32 func_ov006_02156a60(void) {
    s32 bVar1;
    s32 iVar4;
    u64 uVar5;

    bVar1 = 1;
    func_ov006_02156b30();
    func_02003d84(30);
    do {
        func_020040c8();
        func_020ff16c(*(u32 *) data_ov006_02157140);
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (data_02149e3c & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(60);
    uVar5 = func_02003a3c((void *) func_ov006_02156b14, (void *) func_ov006_02156b10);
    func_020fba94((u32) uVar5, (u32) (uVar5 >> 32));
    func_020fde2c();
    func_0200420c();
    func_02006830();
    {
        u32 g      = (u32) &data_ov006_02157140;
        *(u32 *) g = 0;
    }
    return 0;
}
