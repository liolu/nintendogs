/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov005_0215da28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;
extern u8 *data_02156080;

extern u32 func_ov004_02162798(int a, int *b, int *c);
extern u32 func_020280f8(u8 *p);
extern int func_0200b7f4(int *a, int *b, int *c);

void func_ov004_02159680(u8 *param_1, int *param_2, int param_3) {
    int bVar2;
    int iVar4;
    int iVar5;
    int iVar6;
    s64 lVar1;
    int aiStack_30[3];
    int aiStack_24[3];

    if ((*(u16 *) (data_02153720 + 0x84) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = *(u16 *) (param_1 + 0x128) + 1;
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    *(u16 *) (param_1 + 0x12a) = *(u16 *) (param_1 + 0x12a) + 1;
    iVar6                      = *(s16 *) (data_02153720 + 0x7a);
    if (iVar6 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar6) {
        iVar4 = 0;
    } else {
        iVar4 = *(int *) (data_02156080 + iVar6 * 4 + 4);
    }
    if (iVar4 == 0) {
        goto zflag;
    }
    if (*(s16 *) (iVar4 + 0x96) == 10) {
        bVar2 = 1;
        goto chkflag;
    }
zflag:
    bVar2 = 0;
chkflag:
    if (bVar2) {
        if (iVar6 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar6) {
            iVar6 = 0;
        } else {
            iVar6 = *(int *) (data_02156080 + iVar6 * 4 + 4);
        }
        if (iVar6 != 0 && func_ov004_02162798(iVar6, aiStack_30, aiStack_24) != 0) {
            iVar6 = func_020280f8(param_1);
            iVar4 = func_020280f8(param_1);
            iVar5 = func_0200b7f4(param_2, aiStack_30, aiStack_24);
            {
                s64 t1 = (s64) iVar4 * iVar6 + 0x800;
                lVar1  = (s64) (s32) (t1 >> 12) * param_3 + 0x800;
            }
            if (iVar5 < (s32) (lVar1 >> 12)) {
                *(u16 *) (param_1 + 0x12a) = 0;
            }
        }
    }
    iVar6 = *(int *) (data_02153720 + 0x98);
    iVar4 = *(int *) (data_02153720 + 0x94);
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar4 + iVar6 > 2) {
        *(u16 *) (param_1 + 0x12c) = *(u16 *) (param_1 + 0x12c) + 1;
        return;
    }
    if (*(u16 *) (param_1 + 0x12c) != 0) {
        *(u16 *) (param_1 + 0x12c) = *(u16 *) (param_1 + 0x12c) - 1;
    }
}
