/* compiler: 1.2/base -pragma "opt_dead_assignments off" */
/* func_020c51f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x214];
    s32 *unk_214;
} Obj;

extern s32 data_0213ebb4;
extern s32 func_01ffdb08(s32);
extern BOOL func_02034c44(s32);
extern s32 func_02034be4(s32);
extern void func_02027658(s32, s32 *);
extern s32 func_02068038(s32 *);
extern void func_02028184(s32);

void func_020aedfc(Obj *p) {
    s32 arr[4];
    s32 *pb5;
    s32 *piVar8;
    s16 iVar7;
    s32 k;
    s32 *piVar6;
    s32 *piVar5;
    s32 iVar3;
    s32 one;
    s16 jVar7;
    s32 *pg;
    s32 zz;
    s32 iVar4;
    s32 *q;

    piVar8 = p->unk_214;
    one    = 1;
    iVar7  = 0;
    pg     = &data_0213ebb4;
    arr[0] = 0;
    pb5    = piVar8 + 0x21;
    do {
        iVar3 = func_01ffdb08(iVar7);
        if (iVar3 != 0 && func_02034c44(iVar3) != 0) {
            q = piVar8 + iVar7;
            if (q[0x43] == 0 && q[0x46] == 0) {
                func_02027658(iVar3, &arr[1]);
                piVar6 = piVar8;
                piVar5 = pb5;
                k      = arr[0];
                do {
                    iVar4 = arr[1] - piVar6[0];
                    if (iVar4 <= 0) {
                        iVar4 = -iVar4;
                    }
                    if (iVar4 < 0x1000) {
                        iVar4 = arr[3] - piVar6[2];
                        if (iVar4 <= 0) {
                            iVar4 = -iVar4;
                        }
                        if (iVar4 < 0x1000 && func_02068038(piVar5) > data_0213ebb4) {
                            (piVar8 + iVar7)[0x43] = one;
                            break;
                        }
                    }
                    k      = (s16) (k + 1);
                    piVar6 = piVar6 + 3;
                    piVar5 = piVar5 + 3;
                } while (k < 11);
            }
        }
        iVar7 = iVar7 + 1;
    } while (iVar7 <= 3);

    jVar7 = 0;
    zz    = jVar7;
    do {
        iVar3 = func_01ffdb08(jVar7);
        if (iVar3 != 0 && func_02034be4(iVar3) != 0) {
            if ((piVar8 + jVar7)[0x43] == 1 && (piVar8 + jVar7)[0x46] == 0) {
                func_02028184(iVar3);
            }
            (piVar8 + jVar7)[0x46] = zz;
            (piVar8 + jVar7)[0x43] = zz;
        }
        jVar7 = jVar7 + 1;
    } while (jVar7 <= 3);
}
