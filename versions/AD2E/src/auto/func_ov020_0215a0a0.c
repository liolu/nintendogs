/* compiler: 1.2/base */
/* func_ov020_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214d5fc[];
extern u32 data_ov020_0215a600;
extern void func_ov020_0215a154(void);
extern void func_ov020_0215a150(void);
extern void func_ov020_0215a170(void);
extern void func_02003de8(s32 a);
extern void func_0200412c(void);
extern void func_020ca618(s32 a);
extern s32 func_02003a00(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02003cf0(s32 a);
extern u64 func_02003aa0(void *a, void *b);
extern void func_020c6e68(u64 v);
extern void func_020c92d8(void);
extern void func_02004270(void);
extern void func_02006894(void);

u32 func_ov020_0215a0a0(void) {
    u32 *puVar3;
    u16 *puVar2;
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov020_0215a170();
    func_02003de8(30);
    puVar2 = (u16 *) data_0214d5fc;
    puVar3 = &data_ov020_0215a600;
    do {
        func_0200412c();
        func_020ca618(*(s32 *) *puVar3);
        iVar4 = func_02003a00();
        if (iVar4 != 0 && (u16) (*puVar2 & 8) != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1);
    func_02003cf0(60);
    func_020c6e68(func_02003aa0((void *) func_ov020_0215a154, (void *) func_ov020_0215a150));
    func_020c92d8();
    func_02004270();
    func_02006894();
    {
        u32 zz              = 0;
        data_ov020_0215a600 = zz;
    }
    return 0;
}
