/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov008_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov008_0215bf30(void);
extern void func_02003e68(u32 a);
extern void func_020041ac(void);
extern void func_020b6194(u32 a);
extern s32 func_02003a80(void);
extern void func_02004024(void);
extern void func_02003f6c(void);
extern void func_02003d70(u32 a);
extern u64 func_02003b20(void *a, void *b);
extern void func_020b248c(u32 a, u32 b);
extern void func_020b4e54(void);
extern void func_020042f0(void);
extern void func_02006914(void);
extern void func_ov008_0215bf14(void);
extern void func_ov008_0215bf10(void);

u32 func_ov008_0215be60(void) {
    s32 bVar1;
    s32 iVar4;
    u64 uVar5;

    bVar1 = 1;
    func_ov008_0215bf30();
    func_02003e68(30);
    do {
        func_020041ac();
        func_020b6194(*(u32 *) data_ov008_0215c540);
        iVar4 = func_02003a80();
        if (iVar4 != 0 && (u16) (data_0214f700 & 8) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (bVar1);
    func_02003d70(60);
    uVar5 = func_02003b20((void *) func_ov008_0215bf14, (void *) func_ov008_0215bf10);
    func_020b248c((u32) uVar5, (u32) (uVar5 >> 32));
    func_020b4e54();
    func_020042f0();
    func_02006914();
    {
        u32 g      = (u32) &data_ov008_0215c540;
        *(u32 *) g = 0;
    }
    return 0;
}
