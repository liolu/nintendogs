/* compiler: 1.2/b56 */
/* func_02112320 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05;
} Obj;

extern u32 data_02159e70;
extern s16 func_02085e80(u8 *p);
typedef struct {
    u16 a;
} Half;
extern s32 func_02085ca0(Half v, u32 b);
extern s32 func_02085c58(Half v, u32 b);

s32 func_020eb5a4(s32 param_1, s32 param_2, s32 param_3) {
    s32 iVar7;
    s32 iVar5;
    s32 iVar3;
    s32 iVar4;
    s32 b1;
    s32 b2;
    s32 s1;
    s32 s2;
    s16 sVar1;
    s16 uVar2;

    iVar5 = 0;
    switch (param_1) {
        case 0:
        case 1:
            iVar5 = *(s32 *) (*(u8 **) &data_02159e70 + 0x4000 + 0x85c);
            break;
        case 2:
        case 3:
            iVar5 = *(s32 *) (*(u8 **) &data_02159e70 + 0x4000 + 0x860);
            break;
        default:
            break;
    }
    if (iVar5 == 0) {
        goto zero;
    }
    {
        s32 jVar5;
        Obj *qVar6;
        iVar7 = 0;
        jVar5 = *(s32 *) (*(u8 **) &data_02159e70 + param_1 * 660 + 0x1df0);
        qVar6 = (Obj *) ((u8 *) jVar5 + 8);
        sVar1 = func_02085e80((u8 *) jVar5);
        if (sVar1 <= 0) {
            goto nomatch;
        }
        do {
            iVar3 = func_02085ca0(*(Half *) (u8 *) qVar6, qVar6->unk_04);
            iVar4 = func_02085c58(*(Half *) ((u8 *) qVar6 + 2), qVar6->unk_05);
            b1    = qVar6->unk_04;
            b2    = qVar6->unk_05;
            s1    = iVar3 + b1;
            s2    = iVar4 + b2;
            if (iVar3 <= param_2 && param_2 <= s1 && iVar4 <= param_3 && param_3 <= s2) {
                goto done;
            }
            iVar7 = iVar7 + 1;
            qVar6 = (Obj *) ((u8 *) qVar6 + 6);
            uVar2 = func_02085e80((u8 *) jVar5);
        } while (iVar7 < uVar2);
    }
nomatch:
    iVar7 = -1;
    goto done;
zero:
    iVar7 = -1;
done:
    return iVar7;
}
