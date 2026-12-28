/* compiler: 1.2/base */
/* func_020b0e5c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern u8 data_0213bbfc[];
extern u8 *data_02153700;
extern u8 *data_02154c70;
extern void func_02099128(void);
extern s32 func_020ae914(void);
extern s32 func_02098ea8(s32 a);
extern u32 func_02098a0c(u32 a);
extern void func_020cd3d8(s32 a, u32 b, u32 c, void *d, s32 e);
extern void func_02105f8c(s32 a);
extern s32 func_01ffda04(s32 a);
extern void func_020ae948(void);
extern void func_02105f70(void);

void func_02098c10(u8 *param_1) {
    s16 sVar1;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s16 cnt;
    s16 idx;

    sVar1 = *(s16 *) (param_1 + 0x2a);
    switch (sVar1) {
        case 0:
            if (*(s32 *) (data_02153740 + 0x352c) == 1) {
                *(s16 *) (param_1 + 0x6c) = -2;
                *(s16 *) (param_1 + 0x2e) = 2;
                *(s16 *) (param_1 + 0x30) = 0;
                return;
            }
            iVar6 = func_020ae914();
            if (iVar6 >= 0) {
                iVar6 = func_020ae914();
                iVar5 = func_02098ea8(iVar6);
                if (iVar5 != -1) {
                    *(s16 *) (param_1 + 0x2a) = 1;
                    func_020cd3d8(0, *(u16 *) (data_0213bbfc + iVar5 * 4), *(u16 *) (data_0213bbfc + iVar5 * 4 + 2),
                                  func_02099128, 0);
                } else {
                    *(s16 *) (param_1 + 0x2a) = 2;
                    uVar3                     = func_02098a0c(*(u32 *) (data_02153700 + 4));
                    func_020cd3d8(0, 0x44d, uVar3, func_02099128, 0);
                }
                iVar6 = func_020ae914();
                func_02105f8c(iVar6);
                return;
            }
            return;
        case 1:
            if (*(s32 *) (data_02154c70 + 0xa4) == 0) {
                return;
            }
            cnt = 0;
            idx = 0;
            do {
                iVar4 = func_01ffda04(idx);
                if (iVar4 != 0) {
                    cnt = cnt + 1;
                }
                idx = idx + 1;
            } while (idx < 3);
            if (cnt <= 1) {
                goto low1;
            }
            func_020ae948();
            *(s16 *) (param_1 + 0x2a) = 0;
            func_02105f70();
            return;
        low1:
            *(s16 *) (param_1 + 0x6c) = -2;
            *(s16 *) (param_1 + 0x2e) = 2;
            *(s16 *) (param_1 + 0x30) = 0;
            return;
        case 2:
            if (*(s32 *) (data_02154c70 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_02154c70 + 0x9a);
            switch (sVar1) {
                case 0:
                    iVar6                     = func_020ae914();
                    *(s16 *) (param_1 + 0x6c) = iVar6;
                    *(s16 *) (param_1 + 0x2e) = 2;
                    *(s16 *) (param_1 + 0x30) = 0;
                    return;
                case 1:
                    cnt = 0;
                    idx = 0;
                    do {
                        iVar4 = func_01ffda04(idx);
                        if (iVar4 != 0) {
                            cnt = cnt + 1;
                        }
                        idx = idx + 1;
                    } while (idx < 3);
                    if (cnt <= 1) {
                        goto low2;
                    }
                    func_020ae948();
                    *(s16 *) (param_1 + 0x2a) = 0;
                    func_02105f70();
                    return;
                low2:
                    *(s16 *) (param_1 + 0x6c) = -2;
                    *(s16 *) (param_1 + 0x2e) = 2;
                    *(s16 *) (param_1 + 0x30) = 0;
                    return;
            }
            return;
    }
}
