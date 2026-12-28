/* compiler: 1.2/base */
/* func_020b6e60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020d03e8(u8 *p);
extern u32 func_020eef2c(void);
extern u8 *func_020ecc28(void);
extern s32 func_020ff6d8(u8 *p);
extern void func_021071f8(s32 a, s32 b, s32 c, void *d, s32 e);
extern u32 func_020eef4c(void);
extern u32 func_02102e78(u8 *p);
extern void func_020d0434(u8 *p, s32 a);
extern s32 func_020d0368(u8 *p, s32 a);
extern s32 func_020d02fc(u8 *p);
extern u32 func_020d055c(u8 *p);
extern void func_020d9838(void);

u32 func_020d972c(u8 *param_1) {
    s32 bVar1;
    s32 bVar5;
    u32 uVar2;
    u16 *psVar3;
    s32 iVar4;
    u32 ret;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 2:
        case 3:
            goto fin;
        case 0:
            return (u32) func_020d03e8(param_1);
        case 1:
            uVar2 = func_020eef2c();
            bVar1 = 0;
            if (uVar2 == 2) {
                goto eq2;
            }
            if (uVar2 != 3) {
                goto chk;
            }
            psVar3 = (u16 *) func_020ecc28();
            bVar5  = bVar1;
            if (*psVar3 == 0) {
                bVar5 = 1;
            } else {
                iVar4 = func_020ff6d8((u8 *) psVar3);
                if (iVar4 != 0) {
                    bVar5 = 1;
                }
            }
            if (bVar5) {
                func_021071f8(2, 0xc3a, 0, (void *) func_020d9838, 0);
                uVar2 = func_020eef4c();
                goto chk;
            }
            psVar3 = (u16 *) func_020ecc28();
            uVar2  = func_02102e78((u8 *) psVar3);
            bVar1  = 1;
            goto chk;
        eq2:
            bVar1 = 1;
        chk:
            if (bVar1) {
                func_020d0434(param_1, 13);
                return (u32) func_020d0368(param_1, 2);
            }
            return uVar2;
        case 4:
            ret = func_020d02fc(param_1);
            if (ret == 0) {
                return ret;
            }
            ret = func_020d055c(param_1);
            break;
        default:
            goto fin;
    }
fin:
    return ret;
}
