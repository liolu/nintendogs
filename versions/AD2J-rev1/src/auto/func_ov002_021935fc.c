/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov003_021979fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0200cc34(u8 *p);
extern s32 func_02027e90(u8 *p, u32 a);
extern void func_02037a74(u8 *p, s32 a);
extern void func_0200cd44(u8 *p);
extern s32 func_ov002_021939d8(u8 *p);
extern s32 func_020280ec(u8 *p);
extern u8 *func_0210634c(void);
extern void func_0203e2b8(u8 *p, u32 a);
extern u16 data_04000304;

void func_ov002_021935fc(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_0200cc34(param_1);
    iVar3 = func_02027e90(param_1, 4);
    func_02037a74(param_1, iVar3);
    func_0200cd44(param_1);
    iVar3 = func_ov002_021939d8(param_1);
    if (iVar3 != 0) {
        return;
    }
    if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        iVar3 = func_020280ec(param_1);
        if (iVar2 < iVar3 * 16) {
            u8 *q;
            q                   = func_0210634c() + 136;
            *(u32 *) (q + 0x6c) = 0;
            func_0203e2b8(param_1, 0x412);
            return;
        }
        return;
    }
}
