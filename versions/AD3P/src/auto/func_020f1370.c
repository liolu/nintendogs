/* compiler: 1.2/base -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f1314 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02080e7c(s32 a, s32 b, s32 c);
extern s32 func_020937a0(void);

u8 *func_020f1370(s32 a, s32 b, s32 c) {
    s32 sum;
    s32 i;
    u8 *tb;
    u8 *e;
    s32 thr;
    u32 x;
    u32 v1;
    s32 r;
    s32 pb;
    s32 r6;
    s32 pcc;
    s32 pa;
    s32 cnt;
    u8 m;

    pb  = b;
    pa  = a;
    pcc = c;
    r   = func_02080e7c(a, b, c);
    sum = 0;
    if (pb != 0) {
        if (pa < 300) {
            r6 = 0;
        }
        if (pa >= 300 && pa < 5000) {
            r6 = 1;
        }
        if (pa >= 5000) {
            r6 = 2;
        }
    } else {
        if (pa < 300) {
            r6 = 3;
        }
        if (pa >= 300 && pa < 5000) {
            r6 = 4;
        }
        if (pa >= 5000) {
            r6 = 5;
        }
    }
    v1  = *(u16 *) (data_021332b4 + 0x48 + pcc * 12 + r6 * 2);
    x   = (u16) (r * 0x10dcd + 1);
    thr = (u16) ((v1 * x) >> 16);
    cnt = data_021332b0;
    i   = 0;
    if (cnt > 0) {
        e  = data_02132fec + pcc * 3;
        tb = data_02133320 + r6;
        do {
            switch ((tb + i * 8)[2]) {
                case 0:
                    sum += e[0];
                    break;
                case 1:
                    sum += e[1];
                    break;
                case 2:
                    sum += e[2];
                    break;
                case 9:
                    sum += e[0];
                    break;
                case 10:
                    sum += e[1];
                    break;
                case 11:
                    sum += e[2];
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    break;
                default:
                    break;
            }
            if (thr < sum) {
                m = data_02133320[i * 8];
                if ((m == 0 && *(u8 *) ((u32) data_02133320 + 1 + i * 8) == 28) ||
                    (m == 1 && *(u8 *) ((u32) data_02133320 + 1 + i * 8) == 52) ||
                    (m == 1 && *(u8 *) ((u32) data_02133320 + 1 + i * 8) == 53)) {
                    if (func_020937a0() < 20000) {
                        return data_02133320;
                    }
                }
                return data_02133320 + i * 8;
            }
            i = i + 1;
        } while (i < cnt);
    }
    return 0;
}
