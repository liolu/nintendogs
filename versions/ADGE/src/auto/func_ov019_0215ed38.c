/* compiler: 1.2/b56 */
/* func_ov019_02160c98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_0214d5fc;
extern u32 data_ov019_0215f6b8;
extern void func_ov019_0215edfc(void);
extern void func_ov019_0215edf8(void);

extern void func_ov019_0215ee18(void);
extern void func_02003de8(u32 a);
extern void func_0200412c(void);
extern void func_020ca618(u32 a);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02003cf0(u32 a);
extern void func_02003aa0(u32 a, u32 b);
extern void func_020c92d8(void);
extern void func_02004270(void);
extern void func_02006894(void);

s32 func_ov019_0215ed38(void) {
    s32 iVar4;
    s32 bVar1;

    bVar1 = 1;
    func_ov019_0215ee18();
    func_02003de8(30);
    do {
        func_0200412c();
        func_020ca618(*(u32 *) data_ov019_0215f6b8);
        iVar4 = func_02003a00();
        if (iVar4 != 0 && (u16) (data_0214d5fc & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1);
    func_02003cf0(60);
    func_02003aa0((u32) func_ov019_0215edfc, (u32) func_ov019_0215edf8);
    func_020c92d8();
    func_02004270();
    func_02006894();
    *(u16 *) 0x04000304 = *(u16 *) 0x04000304 | 0x8000;
    data_ov019_0215f6b8 = 0;
    return 0;
}
