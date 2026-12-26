/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_0202cd10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    u16 unk_ea;
    u8 unk_ec[0x4];
    u16 unk_f0;
    u16 unk_f2;
    u8 unk_f4[0x1e];
    u16 unk_112;
    u8 unk_114[0x2a];
    u16 unk_13e;
} Obj;

extern u8 data_02139dd0[];
extern u8 *data_0214da84;
extern s16 data_0213a60c[][15];
extern s16 data_0213a25c[][15];

s32 func_020a5a1c(s32 a, s32 b);
s32 func_020a5d54(void);
u8 *func_020a5fcc(void);
void func_ov003_0218a5a4(u8 *p, s32 a);
s32 func_0202d930(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);

u32 func_0202c9f0(u8 *param_1, s32 param_2) {
    u8 *p;
    s32 iv;
    u32 fl;
    s32 iw;
    s32 r6;
    s32 r5;
    s32 r4;
    s32 t;
    s16 row;
    Unk2 *q;

    p = param_1;
    if (((Obj *) p)->unk_112 != 0) {
        return 0;
    }
    iv = (s16) ((Obj *) p)->unk_f0;
    switch (iv) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 9:
            goto DEF;
        case 4:
            goto C4;
        case 5:
            goto C5;
        case 6:
            goto C6;
        case 7:
            goto C7;
        case 8:
            goto C8;
        case 10:
            goto C10;
        case 11:
            goto C11;
        case 111:
            return 0;
        default:
            goto DEF;
    }
C4:
    r4 = ((Obj *) p)->unk_88;
    r6 = ((s32 *) data_02139dd0)[param_2];
    r5 = 1;
    if (r4 == func_020a5d54()) {
        goto L_bc;
    }
    if (r4 != ((Unk1 *) data_0214da84)->unk_07) {
        r5 = 0;
    }
L_bc:
    if (r5 == 0) {
        goto L188;
    }
    switch (r6) {
        case 0:
            goto Lf4;
        case 1:
            goto L104;
        case 2:
            goto L130;
        case 3:
            goto Lf4;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            goto L140;
        default:
            goto Lf4;
    }
Lf4:
    func_020a5a1c(5, r4);
    goto L14c;
L104:
    if (((Obj *) p)->unk_f2 != 28) {
        goto L120;
    }
    func_020a5a1c(11, r4);
    goto L14c;
L120:
    func_020a5a1c(7, r4);
    goto L14c;
L130:
    func_020a5a1c(9, r4);
    goto L14c;
L140:
    func_020a5a1c(13, r4);
L14c:
    if (((Obj *) p)->unk_88 != ((Unk1 *) data_0214da84)->unk_07) {
        goto L178;
    }
    q                   = (Unk2 *) (func_020a5fcc() + 136);
    q->unk_6c = 1;
    goto L188;
L178:
    q                   = (Unk2 *) (func_020a5fcc() + 136);
    q->unk_6c = 0;
L188:
    ((Obj *) p)->unk_13e = 10;
    func_ov003_0218a5a4(p, param_2);
    return 1;
C5:
    ((Obj *) p)->unk_ea = param_2 + 31;
    p[168]             = 0;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0 = 111;
    p[165]             = 0;
    p[163]             = 0;
    return 1;
C6:
    ((Obj *) p)->unk_ea = param_2 + 46;
    p[168]             = 0;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0 = 111;
    p[165]             = 0;
    p[163]             = 0;
    return 1;
C7:
    ((Obj *) p)->unk_ea = param_2 + 61;
    p[168]             = 0;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0 = 111;
    p[165]             = 0;
    p[163]             = 0;
    return 1;
C8:
    ((Obj *) p)->unk_ea = param_2 + 16;
    p[168]             = 0;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0 = 111;
    p[165]             = 0;
    p[163]             = 0;
    return 1;
C10:
    row = p[0xa5];
    t   = data_0213a60c[row][param_2];
    if (t != -1) {
        ((Obj *) p)->unk_ea = (s16) t;
        t                  = 1;
    } else {
        t = 0;
    }
    if (t != 0) {
        return 1;
    }
    p[168]             = 0;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0 = 111;
    p[165]             = 0;
    p[163]             = 0;
    return 1;
C11:
    row                = p[0xa5];
    t                  = data_0213a25c[row][param_2];
    ((Obj *) p)->unk_ea = (u16) t;
    return 1;
DEF:
    iw = (s16) ((Obj *) p)->unk_f0;
    {
        fl = 0;
        if (iw > 12) {
            fl = (iw < 111) ? 1 : fl;
        }
        if (fl != 0) {
            return func_0202d930(p, 0, param_2, (u16) (iw - 12), p[0xa5], 1);
        }
    }
    p[168]             = 0;
    ((Obj *) p)->unk_112 = 0;
    ((Obj *) p)->unk_f0 = 111;
    p[165]             = 0;
    p[163]             = 0;
    return 0;
}
