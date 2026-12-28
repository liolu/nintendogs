/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202fa08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
} Obj;

static inline u32 SwapB(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

s32 func_0202fa78(u8 *p) {
    u32 iv;
    u16 k;
    if (((Obj *) p)->unk_f0 == 0x34) {
        u16 z = 0;
        u8 *q;
        u32 o;
        ((Obj *) p)->unk_ea  = 0x473;
        o                    = SwapB(z, (u8 *) (p + 0xa8));
        q                    = (u8 *) (p + 0xa3);
        ((Obj *) p)->unk_112 = z;
        ((Obj *) p)->unk_f0  = 0x6f;
        SwapB(z, (u8 *) (p + 0xa5));
        o = SwapB(z, q);
        return 1;
    }
    if (((Obj *) p)->unk_f0 == 0x35) {
        u16 z = 0;
        u8 *q;
        u32 o;
        ((Obj *) p)->unk_ea  = 0x472;
        o                    = SwapB(z, (u8 *) (p + 0xa8));
        q                    = (u8 *) (p + 0xa3);
        ((Obj *) p)->unk_112 = z;
        ((Obj *) p)->unk_f0  = 0x6f;
        SwapB(z, (u8 *) (p + 0xa5));
        o = SwapB(z, q);
        return 1;
    }
    {
        iv                     = *(u32 *) data_0214fc88 * 0x10dcd + 1;
        k                      = (iv << 16) >> 30;
        *(u32 *) data_0214fc88 = iv;
        switch (k) {
            case 0:
                ((Obj *) p)->unk_ea = 0x470;
                return 1;
            case 1:
                ((Obj *) p)->unk_ea = 0x471;
                return 1;
            case 2:
                ((Obj *) p)->unk_ea = 0x472;
                return 1;
            case 3:
                ((Obj *) p)->unk_ea = 0x473;
                return 1;
            default:
                return 0;
        }
    }
}
