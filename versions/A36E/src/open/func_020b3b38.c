/* compiler: 1.2/base */
/* func_020b69e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021538f0;
extern u8 *data_021534f4;
extern s32 func_02097f14(void);
extern s32 func_02003a00(void);
extern void func_02090718(s32 a);
extern void func_02093ed8(s32 a);
extern void func_02092ec4(s32 a);
extern s32 func_02092e68(void);
extern void func_02094fe0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0209ed50(s32 a, s32 b);

void func_020b3b38(void) {
    s16 sVar1;
    s32 iVar2;
    s32 iVar3;
    u8 *puVar4;

    puVar4 = data_021538f0;
    switch (*(s16 *) puVar4) {
        case 0:
            iVar3 = func_02097f14();
            iVar2 = func_02003a00();
            if (iVar2 == 0) {
                return;
            }
            if (*(s16 *) (data_021534f4 + 0x6c) != 2) {
                return;
            }
            *(s16 *) puVar4       = 2;
            *(s16 *) (puVar4 + 2) = 0;
            if (iVar3 != 0) {
                func_02090718(iVar3);
            }
            func_02093ed8(0);
            func_02092ec4(1);
            return;
        case 1:
            break;
        case 2:
            *(s16 *) (puVar4 + 2) = *(s16 *) (puVar4 + 2) + 1;
            iVar3                 = func_02092e68();
            if (iVar3 != 0) {
                *(s16 *) puVar4       = 3;
                *(s16 *) (puVar4 + 2) = 0;
            }
            return;
        case 3:
            *(s16 *) (puVar4 + 2) = *(s16 *) (puVar4 + 2) + 1;
            *(s16 *) puVar4       = 4;
            *(s16 *) (puVar4 + 2) = 0;
            func_02094fe0(0, 0x4c5, 0, 0, 0);
            func_0209ed50(0x43, 0x1e);
            return;
        case 4:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_021534f4 + 0x9a);
            if (sVar1 == 0) {
                goto one;
            }
            if (sVar1 == 1) {
                *(s32 *) (puVar4 + 4) = 1;
            }
            goto join;
        one:
            *(s32 *) (puVar4 + 4) = 0;
        join:
            *(s16 *) puVar4       = 5;
            *(s16 *) (puVar4 + 2) = 0;
            *(s32 *) (puVar4 + 8) = 1;
            return;
    }
}
