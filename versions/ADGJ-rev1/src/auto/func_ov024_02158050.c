/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov024_0215c430 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov024_02158370;
extern u16 data_0214affc[];
extern void func_ov024_02158150(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020c5014(s32 a);
extern void func_ov024_02157c20(void);
extern void func_021212e8(void);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(void *a, void *b);
extern void func_02121478(void);
extern void func_020c3cd4(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_ov024_02158120(void);
extern void func_ov024_0215811c(void);

u32 func_ov024_02158050(void) {
    u32 g;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov024_02158150();
    func_02003d84(0x1e);
    puVar2 = data_0214affc;
    g      = (u32) &data_ov024_02158370;
    do {
        func_020040c8();
        func_020c5014(*(s32 *) *(u32 *) g);
        func_ov024_02157c20();
        func_021212e8();
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0 && (u16) (puVar2[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (bVar1);
    func_02003c8c(0x3c);
    func_02003a3c((void *) func_ov024_02158120, (void *) func_ov024_0215811c);
    func_02121478();
    func_020c3cd4();
    func_0200420c();
    func_02006830();
    data_ov024_02158370 = 0;
    return 0;
}
