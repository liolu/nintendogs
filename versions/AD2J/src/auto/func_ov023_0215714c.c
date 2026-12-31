/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov024_0215c32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_ov023_021576a0;
extern s16 data_ov023_021576a4;
extern s16 data_ov023_021576a8;
extern s32 data_ov023_021576b0;
extern s32 data_ov023_021576b4;
extern s32 data_ov023_021576b8;
extern char *data_ov023_021576bc;
extern char *data_ov023_021576c4;
extern char data_ov023_02157660[];
extern char data_ov023_02157674[];
extern char data_ov023_0215767c[];
extern char data_ov023_02157694[];

void func_020845d4(void);
void func_02084650(void);
void func_02086ec8(void);
void func_02086ffc(s32);
void func_02086fe0(char *, s32);
void func_0208e534(char *, char *, ...);

void func_ov023_0215714c(u32 mode) {
    data_ov023_021576a8 = mode;
    switch (mode) {
        case 0:
            func_020845d4();
            break;
        case 1:
            func_02084650();
            break;
        case 2:
            func_02086ec8();
            break;
        case 3:
            data_ov023_021576a0++;
            func_0208e534(data_ov023_021576c4, data_ov023_02157660, data_ov023_021576a0);
            func_0208e534(data_ov023_021576c4 + 0x74f5, data_ov023_02157674, data_ov023_021576a0);
            func_02086ffc(1);
            func_02086fe0(data_ov023_021576c4, 0x74f8);
            data_ov023_021576b4 = 0;
            data_ov023_021576a4 = 0x708;
            break;
        case 4:
            data_ov023_021576b0 = 0;
            break;
        case 5:
            break;
        case 6:
            data_ov023_021576a4 = 1;
            break;
        case 7:
            func_02086ec8();
            break;
        case 8:
            func_02086ec8();
            break;
        case 9:
            data_ov023_021576a0++;
            func_0208e534(data_ov023_021576bc, data_ov023_0215767c, data_ov023_021576a0);
            func_0208e534(data_ov023_021576bc + 0x74f5, data_ov023_02157694, data_ov023_021576a0);
            func_02086ffc(0);
            func_02086fe0(data_ov023_021576bc, 0x74f8);
            data_ov023_021576b8 = 0;
            break;
        case 10:
            func_02086ec8();
            break;
    }
}
