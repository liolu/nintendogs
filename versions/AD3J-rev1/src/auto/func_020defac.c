/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020bb04c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[6];
} Entry;

extern u16 data_0212ffa4[][6];
extern s32 data_0212ff58;
extern u8 data_0212fc98[][3];
extern Entry data_0212ffc8[];

extern s32 func_02080f5c(s32 a, s32 b, s32 c);

Entry *func_020defac(s32 a, s32 b, s32 c) {
    s32 i;
    s32 sum;
    u16 thr;
    s32 r;
    s32 k;
    u32 v;
    u32 x;

    r   = func_02080f5c(a, b, c);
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
    v   = data_0212ffa4[c][k];
    x   = (u16) (r * 0x10dcd + 1);
    thr = ((v * x) >> 16);
    for (i = 0; i < data_0212ff58; i++) {
        switch (data_0212ffc8[i].unk_02[k]) {
            case 0:
                sum += data_0212fc98[c][0];
                break;
            case 1:
                sum += data_0212fc98[c][1];
                break;
            case 2:
                sum += data_0212fc98[c][2];
                break;
            case 9:
                sum += data_0212fc98[c][0];
                break;
            case 10:
                sum += data_0212fc98[c][1];
                break;
            case 11:
                sum += data_0212fc98[c][2];
                break;
            case 6:
            case 7:
            case 8:
            case 3:
            case 4:
            case 5:
                break;
        }
        if (thr < sum) {
            return &data_0212ffc8[i];
        }
    }
    return 0;
}
