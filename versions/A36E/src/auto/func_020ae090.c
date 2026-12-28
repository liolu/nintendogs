/* compiler: 1.2/base */
/* func_020b0e5c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_0213f140[];
extern u8 *data_021538b8;
extern u8 *data_021534f4;
extern void func_020ae5a8(void);
extern s32 func_020e49dc(void);
extern s32 func_020ae328(s32 a);
extern u32 func_020ade8c(u32 a);
extern void func_02094fe0(s32 a, u32 b, u32 c, void *d, s32 e);
extern void func_02103274(s32 a);
extern s32 func_01ffdb08(s32 a);
extern void func_020e4a10(void);
extern void func_02103258(void);

void func_020ae090(u8 *param_1) {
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
            if (*(s32 *) (data_02154940 + 0x36e0) == 1) {
                *(s16 *) (param_1 + 0x6c) = -2;
                *(s16 *) (param_1 + 0x2e) = 2;
                *(s16 *) (param_1 + 0x30) = 0;
                return;
            }
            iVar6 = func_020e49dc();
            if (iVar6 >= 0) {
                iVar6 = func_020e49dc();
                iVar5 = func_020ae328(iVar6);
                if (iVar5 != -1) {
                    *(s16 *) (param_1 + 0x2a) = 1;
                    func_02094fe0(0, *(u16 *) (data_0213f140 + iVar5 * 4), *(u16 *) (data_0213f140 + iVar5 * 4 + 2),
                                  func_020ae5a8, 0);
                } else {
                    *(s16 *) (param_1 + 0x2a) = 2;
                    uVar3                     = func_020ade8c(*(u32 *) (data_021538b8 + 4));
                    func_02094fe0(0, 0x44d, uVar3, func_020ae5a8, 0);
                }
                iVar6 = func_020e49dc();
                func_02103274(iVar6);
                return;
            }
            return;
        case 1:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            cnt = 0;
            idx = 0;
            do {
                iVar4 = func_01ffdb08(idx);
                if (iVar4 != 0) {
                    cnt = cnt + 1;
                }
                idx = idx + 1;
            } while (idx < 3);
            if (cnt <= 1) {
                goto low1;
            }
            func_020e4a10();
            *(s16 *) (param_1 + 0x2a) = 0;
            func_02103258();
            return;
        low1:
            *(s16 *) (param_1 + 0x6c) = -2;
            *(s16 *) (param_1 + 0x2e) = 2;
            *(s16 *) (param_1 + 0x30) = 0;
            return;
        case 2:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_021534f4 + 0x9a);
            switch (sVar1) {
                case 0:
                    iVar6                     = func_020e49dc();
                    *(s16 *) (param_1 + 0x6c) = iVar6;
                    *(s16 *) (param_1 + 0x2e) = 2;
                    *(s16 *) (param_1 + 0x30) = 0;
                    return;
                case 1:
                    cnt = 0;
                    idx = 0;
                    do {
                        iVar4 = func_01ffdb08(idx);
                        if (iVar4 != 0) {
                            cnt = cnt + 1;
                        }
                        idx = idx + 1;
                    } while (idx < 3);
                    if (cnt <= 1) {
                        goto low2;
                    }
                    func_020e4a10();
                    *(s16 *) (param_1 + 0x2a) = 0;
                    func_02103258();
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
