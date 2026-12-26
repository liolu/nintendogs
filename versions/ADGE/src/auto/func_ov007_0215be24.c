/* compiler: 1.2/base */
/* func_ov007_0215dd90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_ov007_0215e7e0;
extern int func_ov007_0215b2ec;
extern u8 data_ov007_0215e370[];
extern s32 func_020bfe50(int *a, short *b);
extern s16 func_020c07ec(void);
extern u32 func_02080978(void);

void func_ov007_0215be24(void) {
    short asStack_8[2];
    int *piVar2;
    s16 sVar2;

    if ((*(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x38) != 0) && (*(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x38) == 1) &&
        (func_020bfe50(&func_ov007_0215b2ec, asStack_8) != 0)) {
        *(int *) (((u8 *) (data_ov007_0215e7e0)) + 0x28) = 4;
    }
    *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x38) = 0;
    if (*(int *) (((u8 *) (data_ov007_0215e7e0)) + 0x48) != 1) {
        return;
    }
    if (*(int *) (((u8 *) (data_ov007_0215e7e0)) + 0x28) != 2) {
        return;
    }
    sVar2 = func_020c07ec();
    if (sVar2 != 0) {
        return;
    }
    *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x58) = *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x58) - 16;
    if (*(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x58) >= 0) {
        return;
    }
    *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x54) = *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x54) + 1;
    if (*(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x54) >= 4) {
        *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x54) = 0;
        *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x56) = (s16) (func_02080978() & 3);
    }
    piVar2 = data_ov007_0215e7e0;
    if (*((u8 *) data_ov007_0215e370 + *(s16 *) (((u8 *) (piVar2)) + 0x56) * 4 + *(s16 *) (((u8 *) (piVar2)) + 0x54)) != 0) {
        *(s16 *) (((u8 *) (piVar2)) + 0x58) = 900;
        return;
    }
    *(int *) (((u8 *) (piVar2)) + 0x2c) = 3;
    if (*(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x38) == 0) {
        *(s16 *) (((u8 *) (data_ov007_0215e7e0)) + 0x38) = 1;
    }
    return;
}
