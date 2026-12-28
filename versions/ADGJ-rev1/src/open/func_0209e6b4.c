/* compiler: 1.2/base */
/* func_020b69e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153738;
extern u8 *data_02154c70;
extern s32 func_020e98c4(void);
extern s32 func_0200399c(void);
extern void func_020c8910(s32 a);
extern void func_020cc198(s32 a);
extern void func_020cb0d0(s32 a);
extern s32 func_020cb060(void);
extern void func_020cd3d8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f0758(s32 a, s32 b);

void func_0209e6b4(void) {
    s16 sVar1;
    s32 iVar2;
    s32 iVar3;
    u8 *puVar4;

    puVar4 = data_02153738;
    switch (*(s16 *) puVar4) {
        case 0:
            iVar3 = func_020e98c4();
            iVar2 = func_0200399c();
            if (iVar2 == 0) {
                return;
            }
            if (*(s16 *) (data_02154c70 + 0x6c) != 2) {
                return;
            }
            *(s16 *) puVar4       = 2;
            *(s16 *) (puVar4 + 2) = 0;
            if (iVar3 != 0) {
                func_020c8910(iVar3);
            }
            func_020cc198(0);
            func_020cb0d0(1);
            return;
        case 1:
            break;
        case 2:
            *(s16 *) (puVar4 + 2) = *(s16 *) (puVar4 + 2) + 1;
            iVar3                 = func_020cb060();
            if (iVar3 != 0) {
                *(s16 *) puVar4       = 3;
                *(s16 *) (puVar4 + 2) = 0;
            }
            return;
        case 3:
            *(s16 *) (puVar4 + 2) = *(s16 *) (puVar4 + 2) + 1;
            *(s16 *) puVar4       = 4;
            *(s16 *) (puVar4 + 2) = 0;
            func_020cd3d8(0, 0x4c5, 0, 0, 0);
            func_020f0758(0x43, 0x1e);
            return;
        case 4:
            if (*(s32 *) (data_02154c70 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_02154c70 + 0x9a);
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
