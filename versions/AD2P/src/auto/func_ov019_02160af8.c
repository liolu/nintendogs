/* compiler: 1.2/b56 */
/* func_ov019_02160c98_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov019_02160bbc(void);
extern void func_ov019_02160bb8(void);

extern void func_ov019_02160bd8(void);
extern void func_02003df8(u32 a);
extern void func_0200413c(void);
extern void func_0208f464(u32 a);
extern s32 func_02003a10(void);
extern void func_02003fb4(void);
extern void func_02003efc(void);
extern void func_02003d00(u32 a);
extern void func_02003ab0(u32 a, u32 b);
extern void func_0208e124(void);
extern void func_02004280(void);
extern void func_020068a4(void);

s32 func_ov019_02160af8(void) {
    s32 iVar4;
    s32 bVar1;

    bVar1 = 1;
    func_ov019_02160bd8();
    func_02003df8(30);
    do {
        func_0200413c();
        func_0208f464(*(u32 *) data_ov019_02161478);
        iVar4 = func_02003a10();
        if (iVar4 != 0 && (u16) (data_0214eefc & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fb4();
        func_02003efc();
    } while (bVar1);
    func_02003d00(60);
    func_02003ab0((u32) func_ov019_02160bbc, (u32) func_ov019_02160bb8);
    func_0208e124();
    func_02004280();
    func_020068a4();
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 | 0x8000;
    data_ov019_02161478 = 0;
    return 0;
}
