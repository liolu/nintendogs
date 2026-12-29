/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_020d5654 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x28];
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

extern u32 data_021560e8;
extern u8 data_02133838[];
extern int func_0211f790(u32 a, void *b);
extern int func_0212012c(void);
extern u32 func_02080f5c(void);
extern void func_0211e098(void);

void func_0211ec28(void) {
    s16 asStack_8[2];
    s16 sVar2;

    if ((*(G **) &data_021560e8)->f30 != 0 && (*(G **) &data_021560e8)->f30 == 1) {
        if (func_0211f790((u32) func_0211e098, asStack_8) != 0) {
            (*(G **) &data_021560e8)->f20 = 4;
        }
    }
    (*(G **) &data_021560e8)->f30 = 0;
    sVar2                         = (*(G **) &data_021560e8)->f50;
    if (sVar2 > 0) {
        (*(G **) &data_021560e8)->f50 = sVar2 - 1;
    }
    if ((*(G **) &data_021560e8)->f40 != 1) {
        return;
    }
    if ((*(G **) &data_021560e8)->f20 != 2) {
        return;
    }
    if (func_0212012c() != 0) {
        return;
    }
    if ((*(G **) &data_021560e8)->f50 > 0) {
    }
    (*(G **) &data_021560e8)->f70 = (*(G **) &data_021560e8)->f70 - 16;
    if ((*(G **) &data_021560e8)->f70 < 0) {
        (*(G **) &data_021560e8)->f4c = (*(G **) &data_021560e8)->f4c + 1;
        if ((*(G **) &data_021560e8)->f4c >= 4) {
            (*(G **) &data_021560e8)->f4c = 0;
            (*(G **) &data_021560e8)->f4e = func_02080f5c() & 3;
        }
        if ((data_02133838 + (*(G **) &data_021560e8)->f4e * 4)[(*(G **) &data_021560e8)->f4c] != 0) {
            (*(G **) &data_021560e8)->f70 = 900;
            return;
        }
        (*(G **) &data_021560e8)->f24 = 3;
        if ((*(G **) &data_021560e8)->f30 == 0) {
            (*(G **) &data_021560e8)->f30 = 1;
        }
    }
}
