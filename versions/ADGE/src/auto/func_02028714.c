/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020289d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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
    u32 q;
    u8 *p1;
    s32 p2;

    p1 = param_1;
    r6 = *(vu16 *) (p1 + 0x112);
    p2 = param_2;
    if (r6 != 0) {
        return 0;
    }
    if (*(u8 *) (p1 + 0xa8) == 0) {
        goto L3a0;
    }
    if (p2 == 15) {
        return 1;
    }
    if (*(s8 *) (p1 + 0x8b) == 5 && *(s16 *) (p1 + 0xf0) == -1) {
        cV = *(s8 *) (p1 + 0x8e);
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
            *(u16 *) (p1 + 0x112) = 0;
            *(s16 *) (p1 + 0xf0)  = 111;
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
            *(u16 *) (p1 + 0x112) = 0;
            *(s16 *) (p1 + 0xf0)  = 111;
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
            *(u16 *) (p1 + 0x112) = 0;
            *(s16 *) (p1 + 0xf0)  = 111;
            p1[0xa5]              = 0;
            p1[0xa3]              = 0;
            return 0;
        };
    }
L1f4:
    if (*(u16 *) data_0215a04c == 12) {
        goto L264;
    }
    *(s16 *) (p1 + 0x142) = *(s16 *) (p1 + 0x140);
    *(s16 *) (p1 + 0x146) = *(s16 *) (p1 + 0x144);
    *(s16 *) (p1 + 0x140) = *(s16 *) (p1 + 0x13e);
    if (*(u16 *) data_0215a04c == 3) {
        *(s16 *) (p1 + 0x144) = 20;
    } else {
        *(s16 *) (p1 + 0x144) = data_02139a90[*(u8 *) (*(u8 **) (p1 + 0x9e8) + 0x12) - 1];
    }
    *(s16 *) (p1 + 0x13e) = -1;
L264:
    *(s16 *) (p1 + 0x13e) = 10;
    func_ov003_0218a5a4(p1, p2);

    if (*(s16 *) (p1 + 0xf0) != 4) {
        goto L384;
    }
    r6 = *(s8 *) (p1 + 0x88);
    r4 = (s32) data_02139dd0[p2];
    r7 = 1;
    if (r6 != func_020a5d54()) {
        if (r6 != *(s8 *) (data_0214da84 + 7)) {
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
            if (*(u16 *) (p1 + 0xf2) == 28) {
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
    if (*(s8 *) (p1 + 0x88) == *(s8 *) (data_0214da84 + 7)) {
        q                   = (u32) func_020a5fcc() + 136;
        *(s32 *) (q + 0x6c) = 1;
    } else {
        q                   = (u32) func_020a5fcc() + 136;
        *(s32 *) (q + 0x6c) = 0;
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
