/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov003_021977ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0200cc34(u8 *p);
extern s32 func_02027e90(u8 *p, s32 a);
extern void func_02037a74(u8 *p, s32 v);
extern void func_0200cd44(u8 *p);
extern s32 func_ov002_021939d8(u8 *p);
extern s32 func_020280ec(u8 *p);
extern u8 *func_0210634c(void);
extern void func_0203e2b8(u8 *p, s32 v);

void func_ov002_021933ec(u8 *param_1) {
    u8 *p;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    p     = param_1;
    iVar2 = func_0200cc34(p);
    iVar3 = func_02027e90(p, 4);
    func_02037a74(p, iVar3);
    func_0200cd44(p);
    iVar3 = func_ov002_021939d8(p);
    if (iVar3 != 0) {
        return;
    }
    if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 != 0) {
        return;
    }
    iVar3 = func_020280ec(p);
    if (iVar2 < iVar3 * 0x10) {
        iVar4                   = (s32) func_0210634c() + 136;
        *(u32 *) (iVar4 + 0x6c) = 0;
        func_0203e2b8(p, 0x412);
    }
}
