/* compiler: 1.2/base */
/* func_02011a28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a674[];
extern u8 data_02156a44[];
extern u32 data_0213604c[];
extern u32 data_02136058[];
extern void func_0202c4b0(u8 *p);
extern s32 func_020318b8(u8 *p, int v);
extern s32 func_0203ec38(u8 *p, int v);
extern void func_020bf9a4(s32 a, int b, void *c);
extern s32 func_0202c720(u8 *p, s32 a, u32 b);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, int a, int b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, int a, int b);
extern s32 func_020362b0(u8 *p, int a);
extern void func_02047c30(u8 *p, int v);

void func_0201b374(u8 *param_1) {
    s32 bVar2;
    s32 flag;
    s32 iVar3;
    s32 iVar4;
    u8 *piVar5;
    s32 sVar1;

    func_0202c4b0(param_1);
    iVar3 = func_020318b8(param_1, 7);
    iVar3 = iVar3 >> 9;
    if (iVar3 < 5) {
        sVar1 = *(s16 *) (param_1 + 0x160);
        switch (sVar1) {
            case 61:
            case 13:
            case 94:
                iVar4 = func_0203ec38(param_1, 1);
                if (0 != iVar4 || func_0203ec38(param_1, 13) != 0) {
                    do {
                        s32 thr_                        = 100 - (iVar3) * 15;
                        s32 uVar6_                      = *(s32 *) *(u8 **) data_0214a674 * 0x10dcd + 1;
                        *(s32 *) *(u8 **) data_0214a674 = uVar6_;
                        if ((s32) (u16) (((u32) (u16) uVar6_ * 100u) >> 16) < thr_) {
                            s32 *pp_ = *(s32 **) data_02156a44;
                            s32 iv_  = (pp_ != 0) ? *pp_ : 0;
                            func_020bf9a4(iv_, 0x32, (void *) data_0213604c[*(s8 *) ((param_1) + 0x88)]);
                        }
                    } while (0);
                }
                break;
            case 12:
            case 60:
            case 95:
                iVar4 = func_0203ec38(param_1, 1);
                if (0 != iVar4 || func_0203ec38(param_1, 13) != 0) {
                    do {
                        s32 thr_                        = 100 - (iVar3) * 15;
                        s32 uVar6_                      = *(s32 *) *(u8 **) data_0214a674 * 0x10dcd + 1;
                        *(s32 *) *(u8 **) data_0214a674 = uVar6_;
                        if ((s32) (u16) (((u32) (u16) uVar6_ * 100u) >> 16) < thr_) {
                            s32 *pp_ = *(s32 **) data_02156a44;
                            s32 iv_  = (pp_ != 0) ? *pp_ : 0;
                            func_020bf9a4(iv_, 0x32, (void *) data_02136058[*(s8 *) ((param_1) + 0x88)]);
                        }
                    } while (0);
                }
                break;
        }
    }
    bVar2 = (*(u8 *) (0xc6 + param_1) != 0);
    if (bVar2) {
        iVar3 = func_0202c720(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (0xc7 + param_1));
        bVar2 = (iVar3 != 0);
    }
    piVar5 = func_0203e8b8(param_1);
    if (piVar5 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (0x90 + piVar5)) {
        case 4:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (0xa4 + param_1) != 4) {
                *(s32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if (*(s8 *) (0xa4 + param_1) != 5 && *(s8 *) (0xa4 + param_1) != 4) {
                *(s32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    iVar3 = func_ov002_02192cd8(param_1);
    goto test;
zero:
    iVar3 = 0;
test:
    if (iVar3 != 0) {
        flag = 1;
        goto done;
    }
    iVar3 = func_02032064(param_1, 6, 0);
    if (iVar3 != 0) {
        flag = 1;
        goto done;
    }
    if (bVar2) {
        goto nf;
    }
    iVar3 = func_020362b0(param_1, 6);
    if (iVar3 != 0) {
        flag = 1;
        goto done;
    }
nf:
    flag = 0;
done:
    if (flag) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 0x64) {
        return;
    }
    {
        int uVar6                       = *(s32 *) *(u8 **) data_0214a674 * 0x10dcd + 1;
        *(s32 *) *(u8 **) data_0214a674 = uVar6;
        if ((u16) ((100u * (u16) uVar6) >> 16) == 0) {
            func_02047c30(param_1, 0x72);
        }
    }
}
