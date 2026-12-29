/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov003_0219794c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0200cc34(u8 *p);
extern s32 func_02027e90(u8 *p, u32 n);
extern void func_02037a74(u8 *p, s32 v);
extern void func_0200cd44(u8 *p);
extern s32 func_ov002_021939d8(u8 *p);
extern s32 func_020280ec(u8 *p);
extern u8 *func_0210634c(void);
extern void func_0203e2b8(u8 *p, s32 v);

void func_ov002_0219354c(u8 *param_1) {
    s32 iVar3;
    s32 base;
    s32 iVar2;

    iVar2 = func_0200cc34(param_1);
    iVar3 = func_02027e90(param_1, 4);
    func_02037a74(param_1, iVar3);
    func_0200cd44(param_1);
    iVar3 = func_ov002_021939d8(param_1);
    if (iVar3 != 0) {
        return;
    }
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        return;
    }
    iVar3 = func_020280ec(param_1);
    if (iVar2 >= iVar3 * 16) {
        return;
    }
    base                   = (s32) func_0210634c() + 136;
    *(u32 *) (base + 0x6c) = 0;
    func_0203e2b8(param_1, 0x412);
}
