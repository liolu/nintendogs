/* compiler: 1.2/base */
/* func_020d564c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x20];
    s32 f20;
    s32 f24;
    u8 pad1[0x08];
    s16 f30;
    u8 pad2[0x0e];
    s32 f40;
    u8 pad4[0x08];
    s16 f4c;
    s16 f4e;
    s16 f50;
    u8 pad3[0x1e];
    s16 f70;
} G;

extern u32 data_02154b50;
extern u8 data_02133104[];
extern int func_0211ceac(u32 a, void *b);
extern int func_0211d848(void);
extern u32 func_02080198(void);
extern void func_0211b7b4(void);

void func_0211c344(void) {
    s16 asStack_8[2];
    s16 sVar2;

    if ((*(G **) &data_02154b50)->f30 != 0 && (*(G **) &data_02154b50)->f30 == 1) {
        if (func_0211ceac((u32) func_0211b7b4, asStack_8) != 0) {
            (*(G **) &data_02154b50)->f20 = 4;
        }
    }
    (*(G **) &data_02154b50)->f30 = 0;
    sVar2                         = (*(G **) &data_02154b50)->f50;
    if (sVar2 > 0) {
        (*(G **) &data_02154b50)->f50 = sVar2 - 1;
    }
    if ((*(G **) &data_02154b50)->f40 != 1) {
        return;
    }
    if ((*(G **) &data_02154b50)->f20 != 2) {
        return;
    }
    if (func_0211d848() != 0) {
        return;
    }
    if ((*(G **) &data_02154b50)->f50 > 0) {
        return;
    }
    (*(G **) &data_02154b50)->f70 = (*(G **) &data_02154b50)->f70 - 16;
    if ((*(G **) &data_02154b50)->f70 < 0) {
        (*(G **) &data_02154b50)->f4c = (*(G **) &data_02154b50)->f4c + 1;
        if ((*(G **) &data_02154b50)->f4c >= 4) {
            (*(G **) &data_02154b50)->f4c = 0;
            (*(G **) &data_02154b50)->f4e = func_02080198() & 3;
        }
        if ((data_02133104 + (*(G **) &data_02154b50)->f4e * 4)[(*(G **) &data_02154b50)->f4c] != 0) {
            (*(G **) &data_02154b50)->f70 = 900;
            return;
        }
        (*(G **) &data_02154b50)->f24 = 3;
        if ((*(G **) &data_02154b50)->f30 == 0) {
            (*(G **) &data_02154b50)->f30 = 1;
        }
    }
}
