/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02162c9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern Pair data_ov003_0216a808;
extern Pair data_ov003_0216a800;

BOOL func_ov003_0215d658(BOOL apply) {
    Pair lo;
    Pair hi;
    BOOL ret;
    s32 i;

    lo  = data_ov003_0216a808;
    hi  = data_ov003_0216a800;
    ret = FALSE;
    for (i = 0; i < 2; i++) {
        switch (((Ctx *) data_ov003_0216ac60)->mode[i]) {
            case 0: {
                s32 b;
                s32 v;
                s32 a;
                b = hi.v[i];
                a = lo.v[i];
                v = ((Ctx *) data_ov003_0216ac60)->vals[i];
                if (v >= a + b - 3 && v < b + (a + (a >> 1)) - 3) {
                    if (apply) {
                        ((Ctx *) data_ov003_0216ac60)->mode[i] = 1;
                    }
                    ret = TRUE;
                } else if (v >= b + (a + (a >> 1)) - 3) {
                    if (apply) {
                        ((Ctx *) data_ov003_0216ac60)->mode[i] = 2;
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
                v = ((Ctx *) data_ov003_0216ac60)->vals[i];
                if (v < b + h + 3) {
                    if (apply) {
                        ((Ctx *) data_ov003_0216ac60)->mode[i] = 0;
                    }
                    ret = TRUE;
                } else if (v >= b + (a + h) - 3) {
                    if (apply) {
                        ((Ctx *) data_ov003_0216ac60)->mode[i] = 2;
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
                v = ((Ctx *) data_ov003_0216ac60)->vals[i];
                if (v < b + (a >> 1) + 3) {
                    if (apply) {
                        ((Ctx *) data_ov003_0216ac60)->mode[i] = 0;
                    }
                    ret = TRUE;
                } else if (v < a + b + 3) {
                    if (apply) {
                        ((Ctx *) data_ov003_0216ac60)->mode[i] = 1;
                    }
                    ret = TRUE;
                }
                break;
            }
        }
    }
    return ret;
}
