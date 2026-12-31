/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020bb04c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[6];
} Entry;

extern u16 data_02131e38[][6];
extern s32 data_02131e10;
extern u8 data_02132530[][3];
extern Entry data_02131e80[];

extern s32 func_020b0bd0(s32 a, s32 b, s32 c);

Entry *func_02118ddc(s32 a, s32 b, s32 c) {
    s32 i;
    s32 sum;
    u16 thr;
    s32 r;
    s32 k;
    u32 v;
    u32 x;

    r   = func_020b0bd0(a, b, c);
    sum = 0;
    if (b != 0) {
        if (a < 300) {
            k = 0;
        }
        if (a >= 300 && a < 5000) {
            k = 1;
        }
        if (a >= 5000) {
            k = 2;
        }
    } else {
        if (a < 300) {
            k = 3;
        }
        if (a >= 300 && a < 5000) {
            k = 4;
        }
        if (a >= 5000) {
            k = 5;
        }
    }
    v   = data_02131e38[c][k];
    x   = (u16) (r * 0x10dcd + 1);
    thr = ((v * x) >> 16);
    for (i = 0; i < data_02131e10; i++) {
        switch (data_02131e80[i].unk_02[k]) {
            case 0:
                sum += data_02132530[c][0];
                break;
            case 1:
                sum += data_02132530[c][1];
                break;
            case 2:
                sum += data_02132530[c][2];
                break;
            case 6:
                sum += data_02132530[c][0];
                break;
            case 7:
                sum += data_02132530[c][1];
                break;
            case 8:
                sum += data_02132530[c][2];
                break;
            case 3:
            case 4:
            case 5:
            case 9:
            case 10:
            case 11:
                break;
        }
        if (thr < sum) {
            return &data_02131e80[i];
        }
    }
    return 0;
}
