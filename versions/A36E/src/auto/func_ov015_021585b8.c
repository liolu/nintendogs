/* compiler: 1.2/b56 */
/* func_ov015_0215c5d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov015_02158acc[];
extern u8 data_ov015_02158ac8[];
extern u8 data_ov015_0215cae8_unused[];
extern void func_0208bab0(s32 *p);
extern s32 func_02089d60(s32 *p, s32 a);
extern u8 *func_0208cb54(s32 *p, s32 a);
extern s32 func_02089958(s32 *p, s32 a);
extern void func_0208ca98(void);
extern void func_0208b900(s16 *a);
extern u8 *func_0208b868(s32 *p, s16 *a);
extern u8 *func_0208cdb0(u8 *p);
extern void func_02067890(s32 *a, s32 *b, s32 *c);
extern void func_02006a20(u32 *a, s32 *b);
extern s32 func_0208cd80(u32 a, s32 b);
extern u8 *func_0208d218(s32 *p, s32 a, s32 b);
extern void func_02073a84(u32 a, u32 b, s32 c, s32 d, s32 e);
extern void func_0208cca0(s32 a, u8 *b);
extern void func_0208cefc(u8 *p, s32 a);
extern void func_020c6ba4(void);
extern void func_ov015_02158980(void);
extern void func_ov015_021587f8(void);
extern void func_0208d164(u8 *p, s32 *q, s32 r);
extern void func_0208d11c(u8 *p, s32 *q, s32 r);
extern void func_0208cf74(u8 *p, s32 v);
extern void func_0208cc5c(u8 *p, u32 q);

s32 func_ov015_021585b8(s32 *param_1) {
    s32 iVar1;
    u8 *puVar2;
    u8 *puVar3;
    u8 *puVar4;
    s16 local_24[4];
    vu32 local_1c;
    u8 *iVar;

    func_0208bab0(param_1);
    iVar1                                        = func_02089d60(param_1, 0);
    puVar2                                       = func_0208cb54(param_1, iVar1);
    puVar3                                       = func_0208cb54(param_1, 0);
    iVar1                                        = func_02089958(param_1, 0);
    *(s32 *) (*(u8 **) data_ov015_02158acc + 8)  = iVar1;
    iVar1                                        = func_02089958(param_1, 4);
    *(s32 *) (*(u8 **) data_ov015_02158acc + 12) = iVar1;
    iVar1                                        = func_02089958(param_1, 0x7a);
    *(s32 *) (*(u8 **) data_ov015_02158acc + 16) = iVar1;
    func_0208ca98();
    func_0208b900(local_24);
    local_24[0]                  = 2;
    local_1c                     = (s32) func_020c6ba4;
    puVar4                       = func_0208b868(param_1, local_24);
    *(u8 **) data_ov015_02158ac8 = puVar4;
    iVar                         = func_0208cdb0(puVar4);
    *(s32 *) (iVar + 0x3c)       = 0;
    *(s32 *) (iVar + 0x40)       = -1024;
    *(s32 *) (iVar + 0x44)       = 0;
    *(s32 *) (iVar + 0x30)       = 0;
    *(s32 *) (iVar + 0x34)       = 0x3000;
    *(s32 *) (iVar + 0x38)       = 0x7000;
    func_02067890((s32 *) (iVar + 0x3c), (s32 *) (iVar + 0x30), (s32 *) (iVar + 0x48));
    func_02006a20((u32 *) (iVar + 0x48), (s32 *) (iVar + 0x48));
    iVar1  = func_0208cd80(*(u32 *) data_ov015_02158ac8, 0);
    puVar4 = func_0208d218(param_1, 0x88, (s32) puVar2);
    func_02073a84(*(u32 *) (puVar4 + 0x1c) + 4, (u32) func_ov015_02158980, 0, 4, 2);
    func_0208cca0(iVar1, puVar4);
    puVar4                                      = func_0208d218(param_1, 0x8c, (s32) puVar3);
    *(s32 *) (puVar4 + 0x88)                    = 1;
    *(u8 **) (*(u8 **) data_ov015_02158acc + 4) = puVar4;
    func_0208cca0(iVar1, puVar4);
    func_0208cefc(puVar4, 0x2108);
    func_0208d164(puVar4, param_1, 1);
    func_0208d11c(puVar4, param_1, 1);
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
            sv = *(s32 *) (*(u8 **) data_ov015_02158acc + 16);
        }
        goto endsw;
    caseA:
        sv = *(s32 *) (*(u8 **) data_ov015_02158acc + 8);
        goto endsw;
    caseB:
        sv = *(s32 *) (*(u8 **) data_ov015_02158acc + 12);
    endsw:
        func_0208cf74(puVar4, sv);
    }
    func_0208cc5c(puVar4, (u32) func_ov015_021587f8);
    return *(s32 *) data_ov015_02158ac8;
}
