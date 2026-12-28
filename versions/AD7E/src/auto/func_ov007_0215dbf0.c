/* compiler: 1.2/base */
/* func_ov007_0215dd90_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_0216071c[];

extern int func_ov007_0215d0b8;
extern s32 func_020ab1bc(int *a, short *b);
extern s16 func_020abbd8(void);
extern u32 func_0208109c(void);

void func_ov007_0215dbf0(void) {
    short asStack_8[2];
    int *piVar2;
    s16 sVar2;

    if ((*(s16 *) (((u8 *) data_ov007_02160c40) + 0x38) != 0) && (*(s16 *) (((u8 *) data_ov007_02160c40) + 0x38) == 1) &&
        (func_020ab1bc(&func_ov007_0215d0b8, asStack_8) != 0)) {
        *(int *) (((u8 *) data_ov007_02160c40) + 0x28) = 4;
    }
    *(s16 *) (((u8 *) data_ov007_02160c40) + 0x38) = 0;
    if (*(int *) (((u8 *) data_ov007_02160c40) + 0x48) != 1) {
        return;
    }
    if (*(int *) (((u8 *) data_ov007_02160c40) + 0x28) != 2) {
        return;
    }
    sVar2 = func_020abbd8();
    if (sVar2 != 0) {
        return;
    }
    *(s16 *) (((u8 *) data_ov007_02160c40) + 0x58) = *(s16 *) (((u8 *) data_ov007_02160c40) + 0x58) - 16;
    if (*(s16 *) (((u8 *) data_ov007_02160c40) + 0x58) >= 0) {
        return;
    }
    *(s16 *) (((u8 *) data_ov007_02160c40) + 0x54) = *(s16 *) (((u8 *) data_ov007_02160c40) + 0x54) + 1;
    if (*(s16 *) (((u8 *) data_ov007_02160c40) + 0x54) >= 4) {
        *(s16 *) (((u8 *) data_ov007_02160c40) + 0x54) = 0;
        *(s16 *) (((u8 *) data_ov007_02160c40) + 0x56) = (s16) (func_0208109c() & 3);
    }
    piVar2 = data_ov007_02160c40;
    if (*((u8 *) data_ov007_0216071c + *(s16 *) (((u8 *) piVar2) + 0x56) * 4 + *(s16 *) (((u8 *) piVar2) + 0x54)) != 0) {
        *(s16 *) (((u8 *) piVar2) + 0x58) = 900;
        return;
    }
    *(int *) (((u8 *) piVar2) + 0x2c) = 3;
    if (*(s16 *) (((u8 *) data_ov007_02160c40) + 0x38) == 0) {
        *(s16 *) (((u8 *) data_ov007_02160c40) + 0x38) = 1;
    }
}
