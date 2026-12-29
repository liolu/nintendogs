/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02035aa0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214a674;
extern u8 data_021379a2[];
extern void func_0203f5d8(int p, void *a, int b, int c);
extern void func_0203f45c(int p, void *a, int b, int c);
extern void func_0203f304(int p, void *a, int b, int c);
extern int func_020159c8(int a);
extern void func_020159b4(int a, void *b);
extern s32 func_0201349c(void *a, void *b);

void func_0203ef40(int param_1) {
    s32 aiStack[4];
    s16 r4;
    s32 uVar4;
    s32 iVar3;
    s32 iVar2;

    if ((s32) * (s8 *) (param_1 + 0x88) != *(u16 *) (*(u8 **) &data_0214a674 + 0x38)) {
        return;
    }
    aiStack[0]                      = 0;
    r4                              = *(s16 *) (param_1 + 256 + 0x46);
    *(s16 *) (param_1 + 256 + 0x46) = -1;
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        func_0203f5d8(param_1, &aiStack[0], 0, 1);
        func_0203f45c(param_1, &aiStack[0], 0, 1);
        func_0203f304(param_1, &aiStack[0], 0, 1);
        iVar3 = *(s32 *) (*(u8 **) &data_0214a674 + 0x5c);
        if (iVar3 != 0) {
            iVar2 = func_020159c8(iVar3);
            if (iVar2 == 1) {
                uVar4 = data_021379a2[*(s8 *) (param_1 + 0xa6)];
                func_020159b4(iVar3, &aiStack[1]);
                iVar2 = func_0201349c(&aiStack[1], (void *) (param_1 + 672));
                if (iVar2 - uVar4 * (uVar4 << 14) < aiStack[0]) {
                    aiStack[0]                      = iVar2 - uVar4 * (uVar4 << 14);
                    *(s16 *) (param_1 + 256 + 0x46) = 11;
                    *(T3 *) (param_1 + 0x3d8)       = *(T3 *) &aiStack[1];
                }
            }
        }
    }
    if (*(s16 *) (param_1 + 256 + 0x46) != -1) {
        ((u8 *) param_1)[0xac] = *(s8 *) (param_1 + 0xad);
    } else {
        ((u8 *) param_1)[0xac] = 0;
    }
    *(s16 *) (param_1 + 256 + 0x46) = r4;
}
