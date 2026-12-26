/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02035aa0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214da84;
extern u8 data_02139e42[];
extern void func_02035e18(int p, void *a, int b, int c);
extern void func_02035c9c(int p, void *a, int b, int c);
extern void func_02035b44(int p, void *a, int b, int c);
extern int func_0200c0ec(int a);
extern void func_0200c0d8(int a, void *b);
extern s32 func_02009bc0(void *a, void *b);

void func_02035780(int param_1) {
    s32 aiStack[4];
    s16 r4;
    s32 uVar4;
    s32 iVar3;
    s32 iVar2;

    if ((s32) * (s8 *) (param_1 + 0x88) != *(u16 *) (*(u8 **) &data_0214da84 + 0x38)) {
        return;
    }
    aiStack[0]                    = 0;
    r4                            = *(s16 *) (param_1 + 256 + 62);
    *(s16 *) (param_1 + 256 + 62) = -1;
    if (*(s8 *) (param_1 + 0x8b) != 5) {
        func_02035e18(param_1, &aiStack[0], 0, 1);
        func_02035c9c(param_1, &aiStack[0], 0, 1);
        func_02035b44(param_1, &aiStack[0], 0, 1);
        iVar3 = *(s32 *) (*(u8 **) &data_0214da84 + 0x60);
        if (iVar3 != 0) {
            iVar2 = func_0200c0ec(iVar3);
            if (iVar2 == 1) {
                uVar4 = data_02139e42[*(s8 *) (param_1 + 0x8d)];
                func_0200c0d8(iVar3, &aiStack[1]);
                iVar2 = func_02009bc0(&aiStack[1], (void *) (param_1 + 672));
                if (iVar2 - uVar4 * (uVar4 << 14) < aiStack[0]) {
                    aiStack[0]                    = iVar2 - uVar4 * (uVar4 << 14);
                    *(s16 *) (param_1 + 256 + 62) = 11;
                    *(T3 *) (param_1 + 948)       = *(T3 *) &aiStack[1];
                }
            }
        }
    }
    if (*(s16 *) (param_1 + 256 + 62) != -1) {
        ((u8 *) param_1)[147] = *(s8 *) (param_1 + 148);
    } else {
        ((u8 *) param_1)[147] = 0;
    }
    *(s16 *) (param_1 + 256 + 62) = r4;
}
