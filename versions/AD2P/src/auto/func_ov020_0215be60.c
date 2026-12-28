/* compiler: 1.2/base */
/* func_ov020_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214eefc[];
extern u32 data_ov020_0215c3c0;
extern void func_ov020_0215bf14(void);
extern void func_ov020_0215bf10(void);
extern void func_ov020_0215bf30(void);
extern void func_02003df8(s32 a);
extern void func_0200413c(void);
extern void func_0208f464(s32 a);
extern s32 func_02003a10(void);
extern void func_02003fb4(void);
extern void func_02003efc(void);
extern void func_02003d00(s32 a);
extern u64 func_02003ab0(void *a, void *b);
extern void func_0208b768(u64 v);
extern void func_0208e124(void);
extern void func_02004280(void);
extern void func_020068a4(void);

u32 func_ov020_0215be60(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov020_0215bf30();
    func_02003df8(30);
    puVar2 = (u16 *) data_0214eefc;
    puVar3 = &data_ov020_0215c3c0;
    do {
        func_0200413c();
        func_0208f464(*(s32 *) *puVar3);
        iVar4 = func_02003a10();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fb4();
        func_02003efc();
    } while (bVar1);
    func_02003d00(60);
    func_0208b768(func_02003ab0((void *) func_ov020_0215bf14, (void *) func_ov020_0215bf10));
    func_0208e124();
    func_02004280();
    func_020068a4();
    {
        u32 zz              = 0;
        data_ov020_0215c3c0 = zz;
    }
    return 0;
}
