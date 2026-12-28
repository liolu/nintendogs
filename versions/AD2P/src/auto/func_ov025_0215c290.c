/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov025_0215c430_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov025_0215c5b0;
extern u16 data_0214eefc[];
extern void func_ov025_0215c390(void);
extern void func_02003df8(s32 a);
extern void func_0200413c(void);
extern void func_0208f464(s32 a);
extern void func_ov025_0215be60(void);
extern void func_020d7eb0(void);
extern s32 func_02003a10(void);
extern void func_02003fb4(void);
extern void func_02003efc(void);
extern void func_02003d00(s32 a);
extern void func_02003ab0(void *a, void *b);
extern void func_020d8040(void);
extern void func_0208e124(void);
extern void func_02004280(void);
extern void func_020068a4(void);
extern void func_ov025_0215c360(void);
extern void func_ov025_0215c35c(void);

u32 func_ov025_0215c290(void) {
    u32 g;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov025_0215c390();
    func_02003df8(0x1e);
    puVar2 = data_0214eefc;
    g      = (u32) &data_ov025_0215c5b0;
    do {
        func_0200413c();
        func_0208f464(*(s32 *) *(u32 *) g);
        func_ov025_0215be60();
        func_020d7eb0();
        iVar4 = func_02003a10();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0 && (u16) (puVar2[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003fb4();
        func_02003efc();
    } while (bVar1);
    func_02003d00(0x3c);
    func_02003ab0((void *) func_ov025_0215c360, (void *) func_ov025_0215c35c);
    func_020d8040();
    func_0208e124();
    func_02004280();
    func_020068a4();
    data_ov025_0215c5b0 = 0;
    return 0;
}
