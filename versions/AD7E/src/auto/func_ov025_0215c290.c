/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov025_0215c430_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov025_0215c5b0;
extern u16 data_0214f700[];
extern void func_ov025_0215c390(void);
extern void func_02003e68(s32 a);
extern void func_020041ac(void);
extern void func_020b6194(s32 a);
extern void func_ov025_0215be60(void);
extern void func_020acd98(void);
extern s32 func_02003a80(void);
extern void func_02004024(void);
extern void func_02003f6c(void);
extern void func_02003d70(s32 a);
extern void func_02003b20(void *a, void *b);
extern void func_020acf28(void);
extern void func_020b4e54(void);
extern void func_020042f0(void);
extern void func_02006914(void);
extern void func_ov025_0215c360(void);
extern void func_ov025_0215c35c(void);

u32 func_ov025_0215c290(void) {
    u32 g;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov025_0215c390();
    func_02003e68(0x1e);
    puVar2 = data_0214f700;
    g      = (u32) &data_ov025_0215c5b0;
    do {
        func_020041ac();
        func_020b6194(*(s32 *) *(u32 *) g);
        func_ov025_0215be60();
        func_020acd98();
        iVar4 = func_02003a80();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0 && (u16) (puVar2[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (bVar1);
    func_02003d70(0x3c);
    func_02003b20((void *) func_ov025_0215c360, (void *) func_ov025_0215c35c);
    func_020acf28();
    func_020b4e54();
    func_020042f0();
    func_02006914();
    data_ov025_0215c5b0 = 0;
    return 0;
}
