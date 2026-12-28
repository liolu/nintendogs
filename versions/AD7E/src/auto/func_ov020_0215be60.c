/* compiler: 1.2/base */
/* func_ov020_0215c000_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214f700[];
extern u32 data_ov020_0215c3c0;
extern void func_ov020_0215bf14(void);
extern void func_ov020_0215bf10(void);
extern void func_ov020_0215bf30(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_020b6194(s32 a);
extern s32 func_02003a80(void);
extern void func_02004024(void);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern u64 func_02003b20(void *a, void *b);
extern void func_020b248c(u64 v);
extern void func_020b4e54(void);
extern void func_020042f0(void);
extern void func_02006914(void);

u32 func_ov020_0215be60(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov020_0215bf30();
    func_02003e68(30);
    puVar2 = (u16 *) data_0214f700;
    puVar3 = &data_ov020_0215c3c0;
    do {
        func_020041ac();
        func_020b6194(*(s32 *) *puVar3);
        iVar4 = func_02003a80();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (bVar1);
    func_02003d70(60);
    func_020b248c(func_02003b20((void *) func_ov020_0215bf14, (void *) func_ov020_0215bf10));
    func_020b4e54();
    func_020042f0();
    func_02006914();
    {
        u32 zz              = 0;
        data_ov020_0215c3c0 = zz;
    }
    return 0;
}
