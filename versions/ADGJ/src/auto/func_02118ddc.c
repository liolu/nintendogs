/* compiler: 1.2/base */
/* func_020f1314 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02131e5c[];
extern s32 data_02131e10;
extern u8 data_02132530[];
extern u8 data_02131e80[];
extern u8 data_02131e81[];

extern s32 func_020b0bd0(s32 a, s32 b, s32 c);
extern s32 func_02102f54(void);

u8 *func_02118ddc(s32 a, s32 b, s32 c) {
    s32 sum;
    u8 *tb;
    u8 *e;
    s32 thr;
    s32 cnt;
    u32 x;
    u32 v1;
    s32 r;
    s32 pb;
    s32 r6;
    s32 pcc;
    s32 pa;
    s32 i;
    u8 m;

    asm { mov pb, b }
    asm {
        mov pa, a
    }
    asm { mov pcc, c }
    r   = func_020b0bd0(a, b, c);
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
    v1  = *(u16 *) (data_02131e5c + pcc * 12 + r6 * 2);
    x   = (u16) (r * 0x10dcd + 1);
    thr = (u16) ((v1 * x) >> 16);
    cnt = data_02131e10;
    i   = 0;
    if (cnt > 0) {
        e  = data_02132530 + pcc * 3;
        tb = data_02131e80 + r6;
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
                case 3:
                    sum += e[0];
                    break;
                case 4:
                    sum += e[1];
                    break;
                case 5:
                    sum += e[2];
                    break;
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                    break;
                default:
                    break;
            }
            if (thr < sum) {
                m = data_02131e80[i * 8];
                if ((m == 0 && data_02131e81[i * 8] == 28) || (m == 1 && data_02131e81[i * 8] == 52) ||
                    (m == 1 && data_02131e81[i * 8] == 53)) {
                    if (func_02102f54() < 20000) {
                        return data_02131e80;
                    }
                }
                return data_02131e80 + i * 8;
            }
            i = i + 1;
        } while (i < cnt);
    }
    return 0;
}
