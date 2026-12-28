/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020a4238 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02144d78[];
extern u8 data_02144d7c[];

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;

typedef s16 s16;

extern u8 *data_0215b87c;
extern u8 *data_0215b894;
extern u8 *data_0215b830;
extern s32 func_01ffdb08(s32 a);
extern u8 *func_020281ec(void);
extern u8 *func_020bacd0(void);
extern s32 func_02042dbc(void);
extern s32 func_02028170(void);
extern u8 *func_020b6748(s32 a, s32 b);
extern u8 *func_020ebfd0(s32 a, s32 b);
extern u8 *func_020b7794(s32 a, s32 b, s32 c);

u8 *func_020d6020(u32 param_1, s32 param_2) {
    s32 iVar4;
    u8 *r4;
    Unk2 *pq;
    s32 sv;
    s32 a0;
    s32 b1;
    s16 *q1;

    iVar4 = 0;
    r4    = data_02144d78;
    if (param_1 > 0x30014) {
        goto HI;
    }
    if (param_1 >= 0x30014) {
        goto C14;
    }
    switch (param_1) {
        case 0x30000:
            goto A0;
        case 0x30002:
            goto A2;
        case 0x30005:
            goto A5;
        case 0x30006:
            goto A6;
        default:
            goto END;
    }
HI:
    if (param_1 != 0x30015) {
        goto END;
    }
    goto C15;
A0:
    func_01ffdb08(((Obj *) data_0215b87c)->unk_1c);
    func_020281ec();
    r4 = func_020bacd0() + 12;
    goto END;
A2:
    if (param_2 != 0) {
        goto NZ2;
    }
    iVar4 = func_02042dbc();
    goto SH2;
NZ2:
    if (param_2 == 1) {
        iVar4 = ((Obj *) data_0215b87c)->unk_1c;
    }
SH2:
    if (func_01ffdb08(iVar4) == 0) {
        goto END;
    }
    r4 = func_020281ec() + 120;
    goto END;
A5:
    if (param_2 != 0) {
        goto NZ5;
    }
    iVar4 = func_02042dbc();
    goto SH5;
NZ5:
    if (param_2 == 1) {
        iVar4 = ((Obj *) data_0215b87c)->unk_1c;
    }
SH5:
    if (func_01ffdb08(iVar4) == 0) {
        goto END;
    }
    r4 = func_020b6748(func_02028170(), param_2);
    goto END;
A6:
    q1 = (s16 *) (data_0215b894 + 260);
    a0 = ((s16 *) (data_0215b894 + 256))[2];
    b1 = q1[1];
    pq = (Unk2 *) func_020ebfd0(a0, b1);
    r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, pq->unk_06, 0);
    goto END;
C14:
    q1 = (s16 *) (data_0215b894 + 260);
    a0 = ((s16 *) (data_0215b894 + 256))[2];
    b1 = q1[1];
    pq = (Unk2 *) func_020ebfd0(a0, b1);
    r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, pq->unk_06, 1);
    goto END;
C15:
    q1 = (s16 *) (data_0215b894 + 260);
    a0 = ((s16 *) (data_0215b894 + 256))[2];
    b1 = q1[1];
    pq = (Unk2 *) func_020ebfd0(a0, b1);
    sv = pq->unk_04;
    switch (sv) {
        case 0:
            r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, 4000, 1);
            goto END;
        case 1:
            r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, 4000, 3);
            goto END;
        case 2:
            r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, 4000, 4);
            goto END;
        case 3:
            r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, 4000, 0);
            goto END;
        case 4:
            r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, 4000, 2);
            goto END;
        case 5:
            r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, 4000, 5);
            goto END;
        case 6:
            r4 = func_020b7794(((Unk1 *) data_0215b830)->unk_10, 4000, 6);
            goto END;
        default:
            r4 = data_02144d7c;
            goto END;
    }
END:
    return r4;
}
