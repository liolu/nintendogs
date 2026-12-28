/* compiler: 1.2/base */
/* func_ov020_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214f800[];
extern u32 data_ov020_0215c480;
extern void func_ov020_0215bfd4(void);
extern void func_ov020_0215bfd0(void);
extern void func_ov020_0215bff0(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_0208f600(s32 a);
extern s32 func_02003a80(void);
extern void func_02004024(void);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern u64 func_02003b20(void *a, void *b);
extern void func_0208b904(u64 v);
extern void func_0208e2c0(void);
extern void func_020042f0(void);
extern void func_02006914(void);

u32 func_ov020_0215bf20(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov020_0215bff0();
    func_02003e68(30);
    puVar2 = (u16 *) data_0214f800;
    puVar3 = &data_ov020_0215c480;
    do {
        func_020041ac();
        func_0208f600(*(s32 *) *puVar3);
        iVar4 = func_02003a80();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (bVar1);
    func_02003d70(60);
    func_0208b904(func_02003b20((void *) func_ov020_0215bfd4, (void *) func_ov020_0215bfd0));
    func_0208e2c0();
    func_020042f0();
    func_02006914();
    {
        u32 zz              = 0;
        data_ov020_0215c480 = zz;
    }
    return 0;
}
