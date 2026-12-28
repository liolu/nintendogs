/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02035aa0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214b484;
extern u8 data_02138736[];
extern void func_02035c60(int p, void *a, int b, int c);
extern void func_02035ae4(int p, void *a, int b, int c);
extern void func_0203598c(int p, void *a, int b, int c);
extern int func_0200c050(int a);
extern void func_0200c03c(int a, void *b);
extern s32 func_02009b24(void *a, void *b);

void func_020355c8(int param_1) {
    s32 aiStack[4];
    s16 r4;
    s32 uVar4;
    s32 iVar3;
    s32 iVar2;

    if ((s32) * (s8 *) (param_1 + 0x88) != *(u16 *) (*(u8 **) &data_0214b484 + 0x38)) {
        return;
    }
    aiStack[0]                      = 0;
    r4                              = *(s16 *) (param_1 + 256 + 0x46);
    *(s16 *) (param_1 + 256 + 0x46) = -1;
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        func_02035c60(param_1, &aiStack[0], 0, 1);
        func_02035ae4(param_1, &aiStack[0], 0, 1);
        func_0203598c(param_1, &aiStack[0], 0, 1);
        iVar3 = *(s32 *) (*(u8 **) &data_0214b484 + 0x5c);
        if (iVar3 != 0) {
            iVar2 = func_0200c050(iVar3);
            if (iVar2 == 1) {
                uVar4 = data_02138736[*(s8 *) (param_1 + 0xa6)];
                func_0200c03c(iVar3, &aiStack[1]);
                iVar2 = func_02009b24(&aiStack[1], (void *) (param_1 + 672));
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
