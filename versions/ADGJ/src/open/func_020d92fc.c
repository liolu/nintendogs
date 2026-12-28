/* compiler: 1.2/base */
/* func_020b69e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e0;
extern u8 *data_02156a18;
extern s32 func_02007e34(void);
extern s32 func_0200399c(void);
extern void func_02102764(s32 a);
extern void func_02106010(s32 a);
extern void func_02104f94(s32 a);
extern s32 func_02104f24(void);
extern void func_021071f8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0200ec50(s32 a, s32 b);

void func_020d92fc(void) {
    s16 sVar1;
    s32 iVar2;
    s32 iVar3;
    u8 *puVar4;

    puVar4 = data_021554e0;
    switch (*(s16 *) puVar4) {
        case 0:
            iVar3 = func_02007e34();
            iVar2 = func_0200399c();
            if (iVar2 == 0) {
                return;
            }
            if (*(s16 *) (data_02156a18 + 0x6c) != 2) {
                return;
            }
            *(s16 *) puVar4       = 2;
            *(s16 *) (puVar4 + 2) = 0;
            if (iVar3 != 0) {
                func_02102764(iVar3);
            }
            func_02106010(0);
            func_02104f94(1);
            return;
        case 1:
            break;
        case 2:
            *(s16 *) (puVar4 + 2) = *(s16 *) (puVar4 + 2) + 1;
            iVar3                 = func_02104f24();
            if (iVar3 != 0) {
                *(s16 *) puVar4       = 3;
                *(s16 *) (puVar4 + 2) = 0;
            }
            return;
        case 3:
            *(s16 *) (puVar4 + 2) = *(s16 *) (puVar4 + 2) + 1;
            *(s16 *) puVar4       = 4;
            *(s16 *) (puVar4 + 2) = 0;
            func_021071f8(0, 0x4c5, 0, 0, 0);
            func_0200ec50(0x43, 0x1e);
            return;
        case 4:
            if (*(s32 *) (data_02156a18 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_02156a18 + 0x9a);
            if (sVar1 == 0) {
                goto one;
            }
            if (sVar1 == 1) {
                *(s32 *) (puVar4 + 4) = 0;
            }
            goto join;
        one:
            *(s32 *) (puVar4 + 4) = 1;
        join:
            *(s16 *) puVar4       = 5;
            *(s16 *) (puVar4 + 2) = 0;
            *(s32 *) (puVar4 + 8) = 1;
            return;
    }
}
