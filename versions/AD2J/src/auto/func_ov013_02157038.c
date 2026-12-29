/* compiler: 1.2/b56 */
/* func_ov014_0215c5d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov013_0215754c[];
extern u8 data_ov013_02157548[];
extern u8 data_ov014_0215cae8_jp_jp_unused[];
extern void func_020fde5c(s32 *p);
extern s32 func_020fc10c(s32 *p, s32 a);
extern u8 *func_020fef00(s32 *p, s32 a);
extern s32 func_020fbdb4(s32 *p, s32 a);
extern void func_020fee44(void);
extern void func_020fdcac(s16 *a);
extern u8 *func_020fdc14(s32 *p, s16 *a);
extern u8 *func_020ff15c(u8 *p);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern void func_020069bc(u32 *a, s32 *b);
extern s32 func_020ff12c(u32 a, s32 b);
extern u8 *func_020ff5c4(s32 *p, s32 a, s32 b);
extern void func_020a5360(u32 a, u32 b, s32 c, s32 d, s32 e);
extern void func_020ff04c(s32 a, u8 *b);
extern void func_020ff2a8(u8 *p, s32 a);
extern void func_02110ddc(void);
extern void func_ov013_02157400(void);
extern void func_ov013_02157278(void);
extern void func_020ff510(u8 *p, s32 *q, s32 r);
extern void func_020ff4c8(u8 *p, s32 *q, s32 r);
extern void func_020ff320(u8 *p, s32 v);
extern void func_020ff008(u8 *p, u32 q);

s32 func_ov013_02157038(s32 *param_1) {
    s32 iVar1;
    u8 *puVar2;
    u8 *puVar3;
    u8 *puVar4;
    s16 local_24[4];
    vu32 local_1c;
    u8 *iVar;

    func_020fde5c(param_1);
    iVar1                                        = func_020fc10c(param_1, 0);
    puVar2                                       = func_020fef00(param_1, iVar1);
    puVar3                                       = func_020fef00(param_1, 0);
    iVar1                                        = func_020fbdb4(param_1, 0);
    *(s32 *) (*(u8 **) data_ov013_0215754c + 8)  = iVar1;
    iVar1                                        = func_020fbdb4(param_1, 4);
    *(s32 *) (*(u8 **) data_ov013_0215754c + 12) = iVar1;
    iVar1                                        = func_020fbdb4(param_1, 0x7a);
    *(s32 *) (*(u8 **) data_ov013_0215754c + 16) = iVar1;
    func_020fee44();
    func_020fdcac(local_24);
    local_24[0]                  = 2;
    local_1c                     = (s32) func_02110ddc;
    puVar4                       = func_020fdc14(param_1, local_24);
    *(u8 **) data_ov013_02157548 = puVar4;
    iVar                         = func_020ff15c(puVar4);
    *(s32 *) (iVar + 0x3c)       = 0;
    *(s32 *) (iVar + 0x40)       = -1024;
    *(s32 *) (iVar + 0x44)       = 0;
    *(s32 *) (iVar + 0x30)       = 0;
    *(s32 *) (iVar + 0x34)       = 0x3000;
    *(s32 *) (iVar + 0x38)       = 0x7000;
    func_0209924c((s32 *) (iVar + 0x3c), (s32 *) (iVar + 0x30), (s32 *) (iVar + 0x48));
    func_020069bc((u32 *) (iVar + 0x48), (s32 *) (iVar + 0x48));
    iVar1  = func_020ff12c(*(u32 *) data_ov013_02157548, 0);
    puVar4 = func_020ff5c4(param_1, 0x88, (s32) puVar2);
    func_020a5360(*(u32 *) (puVar4 + 0x1c) + 4, (u32) func_ov013_02157400, 0, 4, 2);
    func_020ff04c(iVar1, puVar4);
    puVar4                                      = func_020ff5c4(param_1, 0x8c, (s32) puVar3);
    *(s32 *) (puVar4 + 0x88)                    = 1;
    *(u8 **) (*(u8 **) data_ov013_0215754c + 4) = puVar4;
    func_020ff04c(iVar1, puVar4);
    func_020ff2a8(puVar4, 0x2108);
    func_020ff510(puVar4, param_1, 1);
    func_020ff4c8(puVar4, param_1, 1);
    {
        s32 sv;
        s32 cur;
        sv  = 0;
        cur = *(s32 *) (puVar4 + 0x88);
        if (cur == 0) {
            goto caseA;
        }
        if (cur == 1) {
            goto caseB;
        }
        if (cur == 2) {
            sv = *(s32 *) (*(u8 **) data_ov013_0215754c + 16);
        }
        goto endsw;
    caseA:
        sv = *(s32 *) (*(u8 **) data_ov013_0215754c + 8);
        goto endsw;
    caseB:
        sv = *(s32 *) (*(u8 **) data_ov013_0215754c + 12);
    endsw:
        func_020ff320(puVar4, sv);
    }
    func_020ff008(puVar4, (u32) func_ov013_02157278);
    return *(s32 *) data_ov013_02157548;
}
