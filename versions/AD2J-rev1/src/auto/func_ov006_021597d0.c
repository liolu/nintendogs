/* compiler: 1.2/base */
/* func_ov006_0215dd90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov006_0215b97c[];

extern int func_ov006_02158c98;
extern s32 func_0211f790(int *a, short *b);
extern s16 func_0212012c(void);
extern u32 func_02080f5c(void);

void func_ov006_021597d0(void) {
    short asStack_8[2];
    int *piVar2;
    s16 sVar2;

    if ((*(s16 *) (((u8 *) data_ov006_0215bb60) + 0x38) != 0) && (*(s16 *) (((u8 *) data_ov006_0215bb60) + 0x38) == 1) &&
        (func_0211f790(&func_ov006_02158c98, asStack_8) != 0)) {
        *(int *) (((u8 *) data_ov006_0215bb60) + 0x28) = 4;
    }
    *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x38) = 0;
    if (*(int *) (((u8 *) data_ov006_0215bb60) + 0x48) != 1) {
        return;
    }
    if (*(int *) (((u8 *) data_ov006_0215bb60) + 0x28) != 2) {
        return;
    }
    sVar2 = func_0212012c();
    if (sVar2 != 0) {
        return;
    }
    *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x58) = *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x58) - 16;
    if (*(s16 *) (((u8 *) data_ov006_0215bb60) + 0x58) >= 0) {
        return;
    }
    *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x54) = *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x54) + 1;
    if (*(s16 *) (((u8 *) data_ov006_0215bb60) + 0x54) >= 4) {
        *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x54) = 0;
        *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x56) = (s16) (func_02080f5c() & 3);
    }
    piVar2 = data_ov006_0215bb60;
    if (*((u8 *) data_ov006_0215b97c + *(s16 *) (((u8 *) piVar2) + 0x56) * 4 + *(s16 *) (((u8 *) piVar2) + 0x54)) != 0) {
        *(s16 *) (((u8 *) piVar2) + 0x58) = 900;
        return;
    }
    *(int *) (((u8 *) piVar2) + 0x2c) = 3;
    if (*(s16 *) (((u8 *) data_ov006_0215bb60) + 0x38) == 0) {
        *(s16 *) (((u8 *) data_ov006_0215bb60) + 0x38) = 1;
    }
}
