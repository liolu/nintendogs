/* compiler: 1.2/base */
/* func_02011d70 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern u32 data_02151434_dummy;
extern u32 *data_02156a44;
extern u32 data_0213604c[];
extern u32 data_02136058[];

extern void func_0202c4b0(u8 *a);
extern s32 func_020318b8(u8 *a, u32 b);
extern s32 func_0203ec38(u8 *a, u32 b);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern s32 func_0202c720(u8 *a, s32 b, u32 c);
extern u8 *func_0203e8b8(u8 *a);
extern void func_02047bf8(u8 *a, u32 b, u32 c);
extern s32 func_ov002_02192cd8(u8 *a);
extern s32 func_02032064(u8 *a, u32 b, u32 c);
extern s32 func_020362b0(u8 *a, u32 b);
extern void func_02047c30(u8 *a, u32 b);

void func_0201b6c0(u8 *param_1) {
    s32 iVar3, iVar4;
    s32 bVar2;
    s32 flag;
    s32 *piVar5;
    u32 uVar6;
    s32 r4;
    s16 s;
    u8 *r6;

    func_0202c4b0(param_1);
    iVar3 = func_020318b8(param_1, 7);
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
    iVar4 = func_0203ec38(param_1, 1);
    if (iVar4 != 0) {
        goto B8body;
    }
    iVar4 = func_0203ec38(param_1, 13);
    if (iVar4 == 0) {
        goto L1c8;
    }
B8body:
    uVar6          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = uVar6;
    if ((s32) (u16) (((u16) uVar6 * 100u) >> 16) < 100 - r4 * 15) {
        piVar5 = (s32 *) data_02156a44;
        iVar3  = piVar5 != 0 ? *piVar5 : 0;
        func_020bf9a4(iVar3, 50, data_0213604c[*(s8 *) (param_1 + 0x88)]);
    }
    goto L1c8;
B12c:
    iVar4 = func_0203ec38(param_1, 1);
    if (iVar4 != 0) {
        goto B12body;
    }
    iVar4 = func_0203ec38(param_1, 13);
    if (iVar4 == 0) {
        goto L1c8;
    }
B12body:
    uVar6          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = uVar6;
    if ((s32) (u16) (((u16) uVar6 * 100u) >> 16) < 100 - r4 * 15) {
        piVar5 = (s32 *) data_02156a44;
        iVar3  = piVar5 != 0 ? *piVar5 : 0;
        func_020bf9a4(iVar3, 50, data_02136058[*(s8 *) (param_1 + 0x88)]);
    }
L1c8:
    bVar2 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (bVar2) {
        bVar2 = (func_0202c720(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7)) != 0);
    }
    r6 = func_0203e8b8(param_1);
    if (r6 != 0) {
        func_02047bf8(param_1, 2, 1);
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
        iVar3 = func_ov002_02192cd8(param_1);
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        flag = 1;
        goto done;
    }
    iVar4 = func_02032064(param_1, 5, 0);
    if (iVar4 != 0) {
        flag = 1;
        goto done;
    }
    if (!bVar2) {
        iVar4 = func_020362b0(param_1, 5);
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
    uVar6          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = uVar6;
    if ((u16) ((((u32) (u16) uVar6) * 100u) >> 16) == 0) {
        func_02047c30(param_1, 0x71);
    }
}
