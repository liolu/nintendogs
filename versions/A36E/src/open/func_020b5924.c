/* compiler: 1.2/base */
/* func_020b87d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021534f4[];
extern u8 data_021538c0[];
extern u32 func_020aa9f4(u8 *p);
extern void func_020a88a8(u8 *p);
extern u32 func_02024130(void);
extern u32 func_020b81b8(u8 *p);
extern u32 func_020b5e24(u8 *p);
extern void func_020aaa40(u8 *p, u32 n);
extern void func_020aa974(u8 *p, u32 n);
extern u32 func_01ffdb08(s32 a);
extern void func_02029100(u32 a, u32 b, u32 c);
extern u32 func_020b5cdc(u8 *p);
extern u32 func_020aca7c(u8 *p);
extern void func_020a8774(u8 *p);
extern void func_020b5b54(u8 *p);
extern u32 func_020aa908(u8 *p);
extern void func_020aab68(u8 *p);

void func_020b5924(u8 *param_1) {
    u32 flag;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            if (func_020aa9f4(param_1) != 0) {
                func_020a88a8(param_1);
            }
            return;
        case 1:
            if (*(s16 *) (*(u8 **) data_021534f4 + 0x6c) != 0) {
                return;
            }
            flag = 0;
            if (func_02024130() != 0) {
                goto L164;
            }
            if (func_020b81b8(param_1) != 0) {
                flag = 1;
                goto L164;
            }
            if (func_020b5e24(param_1) != 0) {
                flag = 1;
                goto L164;
            }
            {
                u32 bVar1 = 0;
                switch (*(s16 *) (param_1 + 0x138)) {
                    case 1:
                        func_020aaa40(param_1, 0x11);
                        func_020aa974(param_1, flag);
                        bVar1 = 1;
                        break;
                    case 2: {
                        s32 iVar3;
                        func_020aaa40(param_1, 10);
                        func_020aa974(param_1, flag);
                        iVar3 = func_01ffdb08(*(s16 *) (*(u8 **) data_021538c0 + 0x1c));
                        func_02029100(iVar3, 89, 1);
                    }
                        bVar1 = 1;
                        break;
                    default:
                        break;
                }
                if (bVar1 != 0) {
                    *(s16 *) (param_1 + 0x138) = 0;
                }
                if (bVar1 != 0) {
                    flag = 1;
                    goto L164;
                }
                if (func_020b5cdc(param_1) != 0) {
                    flag = 1;
                    goto L164;
                }
                if (func_020aca7c(param_1) != 0) {
                    flag = 1;
                }
            }
        L164:
            if (flag != 0) {
                return;
            }
            if (*(s32 *) (param_1 + 0x130) == -2) {
                *(s32 *) (param_1 + 0x130) = 0x8ca0;
            }
            if (*(s32 *) (param_1 + 0x134) == -2) {
                *(s32 *) (param_1 + 0x134) = 0x4650;
            }
            func_020a8774(param_1);
            func_020b5b54(param_1);
            return;
        case 2:
            break;
        case 3:
            *(s16 *) (param_1 + 0x30) = *(s16 *) (param_1 + 0x30) + 1;
            if (*(s16 *) (param_1 + 0x30) >= 60) {
                func_020aaa40(param_1, 6);
                func_020aa974(param_1, 1);
            }
            return;
        case 4:
            if (func_020aa908(param_1) == 0) {
                return;
            }
            func_020aab68(param_1);
            break;
    }
}
