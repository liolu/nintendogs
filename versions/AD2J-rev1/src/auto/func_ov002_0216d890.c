/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov003_02171ca8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02170464(u8 *p, s32 a, s32 b, s32 c, s16 d, s16 e, s16 f);
extern s32 func_02039764(u8 *p);
extern u8 *func_0210634c(void);
extern void func_02105dc4(s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 v);
extern s32 func_0202373c(u8 *p);
extern s16 *func_020240d0(u8 *p, s32 v);
extern u8 func_020290d8(u8 *p, s32 a, s32 b);

u32 func_ov002_0216d890(u8 *param_1) {
    s32 iVar2;
    s32 iVar6;
    u8 *psVar3;
    u8 bVar1;

    iVar2 = func_ov002_02170464(param_1, 0, 0x1f5, 0x1f6, 0x201, 0x202, 10);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    iVar2 = func_02039764(param_1);
    if (iVar2 != 0) {
        iVar6                   = (s32) func_0210634c() + 136;
        *(u32 *) (iVar6 + 0x6c) = 0;
        func_02105dc4(2, (s16) * (s8 *) (param_1 + 0x88));
    }
    func_0203e2b8(param_1, 0xd);
    iVar2  = func_0202373c(param_1);
    psVar3 = (u8 *) func_020240d0(param_1, iVar2);
    if (psVar3 != NULL) {
        bVar1 = func_020290d8(param_1, (s16) (*(u16 *) psVar3 + 12), *(psVar3 + 0x28));
        return bVar1;
    }
    return (u32) (u32) psVar3;
}
