/* compiler: 1.2/b56 */
/* compiler: 1.2/b56 */
/* compiler: 1.2/b56 */
/* func_020de174 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02131dc4[];
extern u8 data_02140d14[];
extern u32 data_0215c638[];

void func_0205a120(u8 *buf, u32 n, u8 *fmt, u32 a, s32 b);
void func_02083b9c(s32 *a);
u64 func_02061994(void);
u32 func_020d6b74(u32 a, u32 b);
u32 func_020d6b58(void);
void func_02061954(void);
u64 func_0207a138(u32 a, u32 b);
s32 func_0208384c(s32 *a, u8 *b);
s32 func_020869ec(s32 *p, s32 n);
void func_020836c8(s32 *a, s32 b, s32 c);
void func_02083804(s32 *a);
u32 func_02091ae0(u32 a, u32 b, u32 c);
void func_020961a8(s32 a, u16 *b);
void func_02096214(s32 a);

s32 func_0208be4c(s32 *param_1, s16 param_2) {
    u8 acStack_94[64];
    s32 aiStack_54[19];
    s32 iVar3;
    s32 iVar4;
    s32 iVar6;
    s32 iVar8;
    s32 bVar1;
    u8 *tbl;
    u64 uVar9;
    u16 *psVar4;
    u32 uVar5;

    tbl   = (u8 *) data_02131dc4;
    iVar6 = (s32) tbl + param_2 * 12;
    uVar5 = *(u16 *) (tbl + param_2 * 12);
    func_0205a120(acStack_94, 0x40, data_02140d14, uVar5, *(s8 *) (iVar6 + 2));
    iVar8 = 0;
    func_02083b9c(aiStack_54);
    uVar9 = func_02061994();
    iVar3 = (s32) uVar9;
    if (iVar3 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0 && func_020d6b74((u32) uVar9, (u32) (uVar9 >> 32)) != 0) {
                bVar1 = 1;
            }
            if (bVar1 != 0 && func_020d6b58() != 0) {
                func_02061954();
            }
            uVar9 = func_0207a138(1, 1);
        }
    }
    iVar3 = func_0208384c(aiStack_54, acStack_94);
    if (iVar3 != 0) {
        iVar4 = aiStack_54[10] - aiStack_54[9];
        iVar8 = func_020869ec(param_1, iVar4);
        func_020836c8(aiStack_54, iVar8, iVar4);
        func_02083804(aiStack_54);
    }
    uVar9 = func_02061994();
    iVar3 = (s32) uVar9;
    if (iVar3 == 0) {
        goto LAB_ret;
    }
    bVar1 = 0;
    for (;;) {
        if (bVar1 == 0 && func_020d6b74((u32) uVar9, (u32) (uVar9 >> 32)) != 0) {
            bVar1 = 1;
        }
        if (bVar1 != 0 && func_020d6b58() != 0) {
            func_02061954();
        }
        uVar9 = func_0207a138(1, 1);
    }
LAB_ret:
    psVar4 = (u16 *) func_02091ae0(*(u32 *) (data_0215c638[0] + 0x38), *(u32 *) (iVar6 + 8), 0);
    func_020961a8(iVar8, psVar4);
    *(u16 *) (iVar8 + 0x66) = *(s16 *) (iVar6 + 4);
    func_02096214(iVar8);
    return iVar8;
}
