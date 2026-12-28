/* compiler: 1.2/b56 */
/* func_ov019_02160c98_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov019_02160bbc(void);
extern void func_ov019_02160bb8(void);

extern void func_ov019_02160bd8(void);
extern void func_02003e68(u32 a);
extern void func_020041ac(void);
extern void func_020b6194(u32 a);
extern s32 func_02003a80(void);
extern void func_02004024(void);
extern void func_02003f6c(void);
extern void func_02003d70(u32 a);
extern void func_02003b20(u32 a, u32 b);
extern void func_020b4e54(void);
extern void func_020042f0(void);
extern void func_02006914(void);

s32 func_ov019_02160af8(void) {
    s32 iVar4;
    s32 bVar1;

    bVar1 = 1;
    func_ov019_02160bd8();
    func_02003e68(30);
    do {
        func_020041ac();
        func_020b6194(*(u32 *) data_ov019_02161478);
        iVar4 = func_02003a80();
        if (iVar4 != 0 && (u16) (data_0214f700 & 8) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (bVar1);
    func_02003d70(60);
    func_02003b20((u32) func_ov019_02160bbc, (u32) func_ov019_02160bb8);
    func_020b4e54();
    func_020042f0();
    func_02006914();
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 | 0x8000;
    data_ov019_02161478 = 0;
    return 0;
}
