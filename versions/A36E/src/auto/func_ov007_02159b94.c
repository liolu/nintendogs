/* compiler: 1.2/base */
/* func_ov007_0215dd90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov007_0215bd40[];

extern int func_ov007_0215905c;
extern s32 func_0211ceac(int *a, short *b);
extern s16 func_0211d848(void);
extern u32 func_02080198(void);

void func_ov007_02159b94(void) {
    short asStack_8[2];
    int *piVar2;
    s16 sVar2;

    if ((*(s16 *) (((u8 *) data_ov007_0215bf20) + 0x38) != 0) && (*(s16 *) (((u8 *) data_ov007_0215bf20) + 0x38) == 1) &&
        (func_0211ceac(&func_ov007_0215905c, asStack_8) != 0)) {
        *(int *) (((u8 *) data_ov007_0215bf20) + 0x28) = 4;
    }
    *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x38) = 0;
    if (*(int *) (((u8 *) data_ov007_0215bf20) + 0x48) != 1) {
        return;
    }
    if (*(int *) (((u8 *) data_ov007_0215bf20) + 0x28) != 2) {
        return;
    }
    sVar2 = func_0211d848();
    if (sVar2 != 0) {
        return;
    }
    *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x58) = *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x58) - 16;
    if (*(s16 *) (((u8 *) data_ov007_0215bf20) + 0x58) >= 0) {
        return;
    }
    *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x54) = *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x54) + 1;
    if (*(s16 *) (((u8 *) data_ov007_0215bf20) + 0x54) >= 4) {
        *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x54) = 0;
        *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x56) = (s16) (func_02080198() & 3);
    }
    piVar2 = data_ov007_0215bf20;
    if (*((u8 *) data_ov007_0215bd40 + *(s16 *) (((u8 *) piVar2) + 0x56) * 4 + *(s16 *) (((u8 *) piVar2) + 0x54)) != 0) {
        *(s16 *) (((u8 *) piVar2) + 0x58) = 900;
        return;
    }
    *(int *) (((u8 *) piVar2) + 0x2c) = 3;
    if (*(s16 *) (((u8 *) data_ov007_0215bf20) + 0x38) == 0) {
        *(s16 *) (((u8 *) data_ov007_0215bf20) + 0x38) = 1;
    }
}
