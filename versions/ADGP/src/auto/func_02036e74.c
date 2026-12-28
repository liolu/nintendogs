/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02036e74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    s8 unk_89;
} Obj;

typedef struct {
    u32 w[3];
} Tri;

extern s32 func_02009bd0(u8 *a, Tri *b);

void func_02036e74(Obj *param_1) {
    Tri local;
    Unk1 *best;
    s32 bestDist;
    s32 i;
    u32 cand;
    s32 d;

    best     = (Unk1 *) 0;
    i        = 0;
    bestDist = 0x10000000;
    do {
        if (i != param_1->unk_88) {
            if (i < 0 || i >= 3) {
                cand = 0;
            } else {
                cand = *(u32 *) (((u8 *) data_0214f384) + i * 4 + 0x54);
            }
            if (cand != 0) {
                local = *(Tri *) ((u8 *) cand + 0x2a0);
                d     = func_02009bd0((u8 *) param_1 + 0x2a0, &local);
                if (d < bestDist) {
                    bestDist = d;
                    best     = (Unk1 *) cand;
                }
            }
        }
        i = (s16) (i + 1);
    } while (i < 3);
    if ((u32) best != 0) {
        param_1->unk_89 = best->unk_88;
    } else {
        param_1->unk_89 = -1;
    }
}
