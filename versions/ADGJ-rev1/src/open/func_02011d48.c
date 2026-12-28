/* compiler: 1.2/base */
/* func_02011d70 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern u32 data_0215be34_jp_dummy;
extern u32 *data_02154c9c;
extern u32 data_02136de0[];
extern u32 data_02136dec[];

extern void func_02022b38(u8 *a);
extern s32 func_02027f40(u8 *a, u32 b);
extern s32 func_020352c0(u8 *a, u32 b);
extern void func_02084980(u32 a, u32 b, u32 c);
extern s32 func_02022da8(u8 *a, s32 b, u32 c);
extern u8 *func_02034f40(u8 *a);
extern void func_0203e280(u8 *a, u32 b, u32 c);
extern s32 func_ov002_02193e98(u8 *a);
extern s32 func_020286ec(u8 *a, u32 b, u32 c);
extern s32 func_0202c938(u8 *a, u32 b);
extern void func_0203e2b8(u8 *a, u32 b);

void func_02011d48(u8 *param_1) {
    s32 iVar3, iVar4;
    s32 bVar2;
    s32 flag;
    s32 *piVar5;
    u32 uVar6;
    s32 r4;
    s16 s;
    u8 *r6;

    func_02022b38(param_1);
    iVar3 = func_02027f40(param_1, 7);
    r4    = iVar3 >> 9;
    if (r4 >= 5) {
        goto L1c8;
    }
    s = *(s16 *) (param_1 + 0x160);
    switch (s) {
        case 12:
        case 60:
        case 95:
            goto B12c;
        case 13:
        case 61:
        case 94:
            goto B8c;
        default:
            goto L1c8;
    }
B8c:
    iVar4 = func_020352c0(param_1, 1);
    if (iVar4 != 0) {
        goto B8body;
    }
    iVar4 = func_020352c0(param_1, 13);
    if (iVar4 == 0) {
        goto L1c8;
    }
B8body:
    uVar6          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar6;
    if ((s32) (u16) (((u16) uVar6 * 100u) >> 16) < 100 - r4 * 15) {
        piVar5 = (s32 *) data_02154c9c;
        iVar3  = piVar5 != 0 ? *piVar5 : 0;
        func_02084980(iVar3, 50, data_02136de0[*(s8 *) (param_1 + 0x88)]);
    }
    goto L1c8;
B12c:
    iVar4 = func_020352c0(param_1, 1);
    if (iVar4 != 0) {
        goto B12body;
    }
    iVar4 = func_020352c0(param_1, 13);
    if (iVar4 == 0) {
        goto L1c8;
    }
B12body:
    uVar6          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar6;
    if ((s32) (u16) (((u16) uVar6 * 100u) >> 16) < 100 - r4 * 15) {
        piVar5 = (s32 *) data_02154c9c;
        iVar3  = piVar5 != 0 ? *piVar5 : 0;
        func_02084980(iVar3, 50, data_02136dec[*(s8 *) (param_1 + 0x88)]);
    }
L1c8:
    bVar2 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (bVar2) {
        bVar2 = (func_02022da8(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7)) != 0);
    }
    r6 = func_02034f40(param_1);
    if (r6 != 0) {
        func_0203e280(param_1, 2, 1);
        switch (*(s16 *) (r6 + 0x90)) {
            case 4:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(u32 *) (param_1 + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(u32 *) (param_1 + 0x188) = 8;
                }
                break;
        }
        iVar3 = func_ov002_02193e98(param_1);
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        flag = 1;
        goto done;
    }
    iVar4 = func_020286ec(param_1, 5, 0);
    if (iVar4 != 0) {
        flag = 1;
        goto done;
    }
    if (!bVar2) {
        iVar4 = func_0202c938(param_1, 5);
        if (iVar4 != 0) {
            flag = 1;
            goto done;
        }
    }
    flag = 0;
done:
    if (flag != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    uVar6          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar6;
    if ((u16) ((((u32) (u16) uVar6) * 100u) >> 16) == 0) {
        func_0203e2b8(param_1, 0x71);
    }
}
