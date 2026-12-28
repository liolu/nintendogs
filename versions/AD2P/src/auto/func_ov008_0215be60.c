/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov008_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov008_0215bf30(void);
extern void func_02003df8(u32 a);
extern void func_0200413c(void);
extern void func_0208f464(u32 a);
extern s32 func_02003a10(void);
extern void func_02003fb4(void);
extern void func_02003efc(void);
extern void func_02003d00(u32 a);
extern u64 func_02003ab0(void *a, void *b);
extern void func_0208b768(u32 a, u32 b);
extern void func_0208e124(void);
extern void func_02004280(void);
extern void func_020068a4(void);
extern void func_ov008_0215bf14(void);
extern void func_ov008_0215bf10(void);

u32 func_ov008_0215be60(void) {
    s32 bVar1;
    s32 iVar4;
    u64 uVar5;

    bVar1 = 1;
    func_ov008_0215bf30();
    func_02003df8(30);
    do {
        func_0200413c();
        func_0208f464(*(u32 *) data_ov008_0215c540);
        iVar4 = func_02003a10();
        if (iVar4 != 0 && (u16) (data_0214eefc & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fb4();
        func_02003efc();
    } while (bVar1);
    func_02003d00(60);
    uVar5 = func_02003ab0((void *) func_ov008_0215bf14, (void *) func_ov008_0215bf10);
    func_0208b768((u32) uVar5, (u32) (uVar5 >> 32));
    func_0208e124();
    func_02004280();
    func_020068a4();
    {
        u32 g      = (u32) &data_ov008_0215c540;
        *(u32 *) g = 0;
    }
    return 0;
}
