/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_02028db0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0213bfac[][15];
extern s16 data_0213bbfc[][15];
extern u32 func_0202dc50(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e);

static inline void SetState(u8 *p, s16 state, u8 arg) {
    p[0xa8]              = 0;
    *(u16 *) (p + 0x112) = 0;
    *(s16 *) (p + 0xf0)  = state;
    p[0xa5]              = arg;
    p[0xa3]              = 0;
}

static inline BOOL SetAction(u8 *p, s16 action) {
    if (action != -1) {
        *(s16 *) (p + 0xea) = action;
        return TRUE;
    }
    return FALSE;
}

u32 func_02028db0(u8 *p, u32 n) {
    if (*(u16 *) (p + 0x112) != 0) {
        return 0;
    }
    switch (*(s16 *) (p + 0xf0)) {
        case 111:
            return 0;
        case 0:
            break;
        case 10:
            if (SetAction(p, data_0213bfac[(s16) p[0xa5]][n])) {
                return 1;
            }
            SetState(p, 111, 0);
            return 1;
        case 11:
            *(s16 *) (p + 0xea) = data_0213bbfc[(s16) p[0xa5]][n];
            return 1;
    }
    {
        s32 st = *(s16 *) (p + 0xf0);
        s32 r  = 0;
        if (st > 12) {
            r = (st < 111) ? 1 : r;
        }
        if (r) {
            return func_0202dc50(p, 0, n, (u16) (st - 12), p[0xa5], 1);
        }
    }
    SetState(p, 111, 0);
    return 0;
}
