/* compiler: 1.2/base */
/* func_ov020_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b47c[];
extern u32 data_ov020_02158540;
extern void func_ov020_02158094(void);
extern void func_ov020_02158090(void);
extern void func_ov020_021580b0(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_0208cdc4(s32 a);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern u64 func_02003aa0(void *a, void *b);
extern void func_0208963c(u64 v);
extern void func_0208ba84(void);
extern void func_02004270(void);
extern void func_02006894(void);

u32 func_ov020_02157fe0(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov020_021580b0();
    func_02003de8(30);
    puVar2 = (u16 *) data_0214b47c;
    puVar3 = &data_ov020_02158540;
    do {
        func_0200412c();
        func_0208cdc4(*(s32 *) *puVar3);
        iVar4 = func_02003a00();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1);
    func_02003cf0(60);
    func_0208963c(func_02003aa0((void *) func_ov020_02158094, (void *) func_ov020_02158090));
    func_0208ba84();
    func_02004270();
    func_02006894();
    {
        u32 zz              = 0;
        data_ov020_02158540 = zz;
    }
    return 0;
}
