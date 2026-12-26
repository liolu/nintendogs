/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020289d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x2];
    s8 unk_8e;
    u8 unk_8f[0x19];
    u8 unk_a8;
    u8 unk_a9[0x47];
    s16 unk_f0;
    u16 unk_f2;
    u8 unk_f4[0x1e];
    u16 unk_112;
    u8 unk_114[0x2a];
    s16 unk_13e;
    s16 unk_140;
    s16 unk_142;
    s16 unk_144;
    s16 unk_146;
    u8 unk_148[0x8a0];
    u8 *unk_9e8;
} Obj;

extern u8 *data_0214da84;
extern u8 *data_0215a04c;
extern s16 data_02139a90[];
extern u32 data_02139dd0[];
extern s32 func_02028af4(u8 *p, s32 a);
extern void func_020a5a1c(s32 a, s32 b);
extern u8 *func_020a5fcc(void);
extern s32 func_020a5d54(void);
extern void func_ov003_0218a5a4(u8 *p, s32 a);

s32 func_02028714(u8 *param_1, s32 param_2, s32 p3) {
    s32 r7;
    s32 r6;
    s32 r4;
    s32 cV;
    u32 v;
    u32 t;
    Unk2 *q;
    u8 *p1;
    s32 p2;

    p1 = param_1;
    r6 = *(u16 *) (p1 + 0x112);
    p2 = param_2;
    if (r6 != 0) {
        return 0;
    }
    if (((Obj *) p1)->unk_a8 == 0) {
        goto L3a0;
    }
    if (p2 == 15) {
        return 1;
    }
    if (((Obj *) p1)->unk_8b == 5 && ((Obj *) p1)->unk_f0 == -1) {
        cV = ((Obj *) p1)->unk_8e;
        if (cV == 1) {
            goto C1;
        }
        if (cV == 3) {
            goto C3;
        }
        if (cV != 4) {
            goto L1f4;
        }
        goto C4;
    C3: {
        v                      = *(u32 *) data_0214da84;
        v                      = v * 0x10dcd + 1;
        *(u32 *) data_0214da84 = v;
        t                      = (u16) ((((u32) (u16) v) * (u32) (5)) >> 16);
    };
        if (t != 0) {
            goto L1f4;
        }
        {
            p1[0xb4]              = 1;
            p1[0xa8]              = 0;
            ((Obj *) p1)->unk_112 = 0;
            ((Obj *) p1)->unk_f0  = 111;
            p1[0xa5]              = 0;
            p1[0xa3]              = 0;
            return 0;
        };
    C1:
        v                      = *(u32 *) data_0214da84;
        v                      = v * 0x10dcd + 1;
        *(u32 *) data_0214da84 = v;
        if ((u16) ((v << 16) >> 31) == 0) {
            goto C4;
        }
        {
            p1[0xb4]              = 1;
            p1[0xa8]              = 0;
            ((Obj *) p1)->unk_112 = 0;
            ((Obj *) p1)->unk_f0  = 111;
            p1[0xa5]              = 0;
            p1[0xa3]              = 0;
            return 0;
        };
    C4: {
        v                      = *(u32 *) data_0214da84;
        v                      = v * 0x10dcd + 1;
        *(u32 *) data_0214da84 = v;
        t                      = (u16) ((((u32) (u16) v) * (u32) (5)) >> 16);
    };
        if (t == 0) {
            goto L1f4;
        }
        {
            p1[0xb4]              = 1;
            p1[0xa8]              = 0;
            ((Obj *) p1)->unk_112 = 0;
            ((Obj *) p1)->unk_f0  = 111;
            p1[0xa5]              = 0;
            p1[0xa3]              = 0;
            return 0;
        };
    }
L1f4:
    if (*(u16 *) data_0215a04c == 12) {
        goto L264;
    }
    ((Obj *) p1)->unk_142 = ((Obj *) p1)->unk_140;
    ((Obj *) p1)->unk_146 = ((Obj *) p1)->unk_144;
    ((Obj *) p1)->unk_140 = ((Obj *) p1)->unk_13e;
    if (*(u16 *) data_0215a04c == 3) {
        ((Obj *) p1)->unk_144 = 20;
    } else {
        ((Obj *) p1)->unk_144 = data_02139a90[*(u8 *) (((Obj *) p1)->unk_9e8 + 0x12) - 1];
    }
    ((Obj *) p1)->unk_13e = -1;
L264:
    ((Obj *) p1)->unk_13e = 10;
    func_ov003_0218a5a4(p1, p2);

    if (((Obj *) p1)->unk_f0 != 4) {
        goto L384;
    }
    r6 = ((Obj *) p1)->unk_88;
    r4 = (s32) data_02139dd0[p2];
    r7 = 1;
    if (r6 != func_020a5d54()) {
        if (r6 != ((Unk1 *) data_0214da84)->unk_07) {
            r7 = 0;
        }
    }
    if (r7 == 0) {
        goto L384;
    }
    switch (r4) {
        case 0:
        case 3:
        default:
            func_020a5a1c(5, r6);
            goto L348;
        case 1:
            if (((Obj *) p1)->unk_f2 == 28) {
                func_020a5a1c(11, r6);
            } else {
                func_020a5a1c(7, r6);
            }
            goto L348;
        case 2:
            func_020a5a1c(9, r6);
            goto L348;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(13, r6);
            goto L348;
    }
L348:
    if (((Obj *) p1)->unk_88 == ((Unk1 *) data_0214da84)->unk_07) {
        q                   = (Unk2 *) ((u32) func_020a5fcc() + 136);
        q->unk_6c = 1;
    } else {
        q                   = (Unk2 *) ((u32) func_020a5fcc() + 136);
        q->unk_6c = 0;
    }
L384:
    p1[0xa8] = 0;
    return 1;
L3a0:
    if (p3 == 0) {
        return 0;
    }
    return func_02028af4(param_1, (s16) p2);
}
