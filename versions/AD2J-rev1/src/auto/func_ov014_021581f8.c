/* compiler: 1.2/b56 */
/* func_ov015_0215c5d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov014_0215870c[];
extern u8 data_ov014_02158708[];
extern u8 data_ov015_0215cae8_jp_unused[];
extern void func_020c3d00(s32 *p);
extern s32 func_020c1fb0(s32 *p, s32 a);
extern u8 *func_020c4da4(s32 *p, s32 a);
extern s32 func_020c1c58(s32 *p, s32 a);
extern void func_020c4ce8(void);
extern void func_020c3b50(s16 *a);
extern u8 *func_020c3ab8(s32 *p, s16 *a);
extern u8 *func_020c5000(u8 *p);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern void func_020069bc(u32 *a, s32 *b);
extern s32 func_020c4fd0(u32 a, s32 b);
extern u8 *func_020c5468(s32 *p, s32 a, s32 b);
extern void func_020756ec(u32 a, u32 b, s32 c, s32 d, s32 e);
extern void func_020c4ef0(s32 a, u8 *b);
extern void func_020c514c(u8 *p, s32 a);
extern void func_020d6f7c(void);
extern void func_ov014_021585c0(void);
extern void func_ov014_02158438(void);
extern void func_020c53b4(u8 *p, s32 *q, s32 r);
extern void func_020c536c(u8 *p, s32 *q, s32 r);
extern void func_020c51c4(u8 *p, s32 v);
extern void func_020c4eac(u8 *p, u32 q);

s32 func_ov014_021581f8(s32 *param_1) {
    s32 iVar1;
    u8 *puVar2;
    u8 *puVar3;
    u8 *puVar4;
    s16 local_24[4];
    vu32 local_1c;
    u8 *iVar;

    func_020c3d00(param_1);
    iVar1                                        = func_020c1fb0(param_1, 0);
    puVar2                                       = func_020c4da4(param_1, iVar1);
    puVar3                                       = func_020c4da4(param_1, 0);
    iVar1                                        = func_020c1c58(param_1, 0);
    *(s32 *) (*(u8 **) data_ov014_0215870c + 8)  = iVar1;
    iVar1                                        = func_020c1c58(param_1, 4);
    *(s32 *) (*(u8 **) data_ov014_0215870c + 12) = iVar1;
    iVar1                                        = func_020c1c58(param_1, 0x7a);
    *(s32 *) (*(u8 **) data_ov014_0215870c + 16) = iVar1;
    func_020c4ce8();
    func_020c3b50(local_24);
    local_24[0]                  = 2;
    local_1c                     = (s32) func_020d6f7c;
    puVar4                       = func_020c3ab8(param_1, local_24);
    *(u8 **) data_ov014_02158708 = puVar4;
    iVar                         = func_020c5000(puVar4);
    *(s32 *) (iVar + 0x3c)       = 0;
    *(s32 *) (iVar + 0x40)       = -1024;
    *(s32 *) (iVar + 0x44)       = 0;
    *(s32 *) (iVar + 0x30)       = 0;
    *(s32 *) (iVar + 0x34)       = 0x3000;
    *(s32 *) (iVar + 0x38)       = 0x7000;
    func_02069634((s32 *) (iVar + 0x3c), (s32 *) (iVar + 0x30), (s32 *) (iVar + 0x48));
    func_020069bc((u32 *) (iVar + 0x48), (s32 *) (iVar + 0x48));
    iVar1  = func_020c4fd0(*(u32 *) data_ov014_02158708, 0);
    puVar4 = func_020c5468(param_1, 0x88, (s32) puVar2);
    func_020756ec(*(u32 *) (puVar4 + 0x1c) + 4, (u32) func_ov014_021585c0, 0, 4, 2);
    func_020c4ef0(iVar1, puVar4);
    puVar4                                      = func_020c5468(param_1, 0x8c, (s32) puVar3);
    *(s32 *) (puVar4 + 0x88)                    = 1;
    *(u8 **) (*(u8 **) data_ov014_0215870c + 4) = puVar4;
    func_020c4ef0(iVar1, puVar4);
    func_020c514c(puVar4, 0x2108);
    func_020c53b4(puVar4, param_1, 1);
    func_020c536c(puVar4, param_1, 1);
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
            sv = *(s32 *) (*(u8 **) data_ov014_0215870c + 16);
        }
        goto endsw;
    caseA:
        sv = *(s32 *) (*(u8 **) data_ov014_0215870c + 8);
        goto endsw;
    caseB:
        sv = *(s32 *) (*(u8 **) data_ov014_0215870c + 12);
    endsw:
        func_020c51c4(puVar4, sv);
    }
    func_020c4eac(puVar4, (u32) func_ov014_02158438);
    return *(s32 *) data_ov014_02158708;
}
