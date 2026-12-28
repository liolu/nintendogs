/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov025_0215c430 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov025_0215a7f0;
extern u16 data_0214d5fc[];
extern void func_ov025_0215a5d0(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_020ca618(s32 a);
extern void func_ov025_0215a0a0(void);
extern void func_020c19ac(void);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern void func_02003aa0(void *a, void *b);
extern void func_020c1b3c(void);
extern void func_020c92d8(void);
extern void func_02004270(void);
extern void func_02006894(void);
extern void func_ov025_0215a5a0(void);
extern void func_ov025_0215a59c(void);

u32 func_ov025_0215a4d0(void) {
    u32 g;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov025_0215a5d0();
    func_02003de8(0x1e);
    puVar2 = data_0214d5fc;
    g      = (u32) &data_ov025_0215a7f0;
    do {
        func_0200412c();
        func_020ca618(*(s32 *) *(u32 *) g);
        func_ov025_0215a0a0();
        func_020c19ac();
        iVar4 = func_02003a00();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0 && (u16) (puVar2[1] & 4) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1);
    func_02003cf0(0x3c);
    func_02003aa0((void *) func_ov025_0215a5a0, (void *) func_ov025_0215a59c);
    func_020c1b3c();
    func_020c92d8();
    func_02004270();
    func_02006894();
    data_ov025_0215a7f0 = 0;
    return 0;
}
