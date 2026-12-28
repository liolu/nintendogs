/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov008_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov008_021580b0(void);
extern void func_02003de8(u32 a);
extern void func_0200412c(void);
extern void func_0208cdc4(u32 a);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02003cf0(u32 a);
extern u64 func_02003aa0(void *a, void *b);
extern void func_0208963c(u32 a, u32 b);
extern void func_0208ba84(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_ov008_02158094(void);
extern void func_ov008_02158090(void);

u32 func_ov008_02157fe0(void) {
    s32 bVar1;
    s32 iVar4;
    u64 uVar5;

    bVar1 = 1;
    func_ov008_021580b0();
    func_02003de8(30);
    do {
        func_0200412c();
        func_0208cdc4(*(u32 *) data_ov008_021586c0);
        iVar4 = func_02003a00();
        if (iVar4 != 0 && (u16) (data_0214b47c & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1);
    func_02003cf0(60);
    uVar5 = func_02003aa0((void *) func_ov008_02158094, (void *) func_ov008_02158090);
    func_0208963c((u32) uVar5, (u32) (uVar5 >> 32));
    func_0208ba84();
    func_02004270();
    func_02006894();
    {
        u32 g      = (u32) &data_ov008_021586c0;
        *(u32 *) g = 0;
    }
    return 0;
}
