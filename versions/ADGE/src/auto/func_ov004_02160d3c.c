/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02162c9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    s32 v[2];
} Pair;

typedef struct {
    u8 unk_00[0x10];
    u8 mode[2];          /* 0x10 */
    u8 pad12[0x36c4 - 0x12];
    u8 *vals;            /* 0x36c4 */
} Ctx;

extern Pair data_ov004_0216df40;
extern Pair data_ov004_0216df48;

BOOL func_ov004_02160d3c(BOOL apply) {
    Pair lo;
    Pair hi;
    BOOL ret;
    s32 i;

    lo  = data_ov004_0216df40;
    hi  = data_ov004_0216df48;
    ret = FALSE;
    for (i = 0; i < 2; i++) {
        switch (((Ctx *) data_ov004_0216e3c0)->mode[i]) {
            case 0: {
                s32 b;
                s32 v;
                s32 a;
                b = hi.v[i];
                a = lo.v[i];
                v = ((Ctx *) data_ov004_0216e3c0)->vals[i];
                if (v >= a + b - 3 && v < b + (a + (a >> 1)) - 3) {
                    if (apply) {
                        ((Ctx *) data_ov004_0216e3c0)->mode[i] = 1;
                    }
                    ret = TRUE;
                } else if (v >= b + (a + (a >> 1)) - 3) {
                    if (apply) {
                        ((Ctx *) data_ov004_0216e3c0)->mode[i] = 2;
                    }
                    ret = TRUE;
                }
                break;
            }
            case 1: {
                s32 b;
                s32 a;
                s32 h;
                s32 v;
                b = hi.v[i];
                a = lo.v[i];
                h = a >> 1;
                v = ((Ctx *) data_ov004_0216e3c0)->vals[i];
                if (v < b + h + 3) {
                    if (apply) {
                        ((Ctx *) data_ov004_0216e3c0)->mode[i] = 0;
                    }
                    ret = TRUE;
                } else if (v >= b + (a + h) - 3) {
                    if (apply) {
                        ((Ctx *) data_ov004_0216e3c0)->mode[i] = 2;
                    }
                    ret = TRUE;
                }
                break;
            }
            case 2: {
                s32 b;
                s32 a;
                s32 v;
                b = hi.v[i];
                a = lo.v[i];
                v = ((Ctx *) data_ov004_0216e3c0)->vals[i];
                if (v < b + (a >> 1) + 3) {
                    if (apply) {
                        ((Ctx *) data_ov004_0216e3c0)->mode[i] = 0;
                    }
                    ret = TRUE;
                } else if (v < a + b + 3) {
                    if (apply) {
                        ((Ctx *) data_ov004_0216e3c0)->mode[i] = 1;
                    }
                    ret = TRUE;
                }
                break;
            }
        }
    }
    return ret;
}
