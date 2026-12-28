/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215ce88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_ov004_0216e0cc[];

typedef struct {
    u8 unk_00[0x10];
    u16 *unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x14];
    s32 unk_24;
    u8 unk_28[0x3390];
    u8 unk_33b8;
    u8 unk_33b9;
    u8 unk_33ba[0x1a];
    s32 unk_33d4;
    s32 unk_33d8;
    u8 unk_33dc[0x148];
    s16 unk_3524;
    u8 unk_3526[0xe];
    s16 unk_3534;
    u8 unk_3536[0xe];
    s16 unk_3544;
    u8 unk_3546[0xe];
    s16 unk_3554;
    u8 unk_3556[0xe];
    s16 unk_3564;
    u8 unk_3566[0xe];
    s16 unk_3574;
    u8 unk_3576[0xe];
    s16 unk_3584;
    u8 unk_3586[0xe];
    s16 unk_3594;
    u8 unk_3596[0x26];
    s32 unk_35bc;
    u8 unk_35c0[0xc];
    s32 unk_35cc;
    u8 unk_35d0[0xc];
    s32 unk_35dc;
    u8 unk_35e0[0xc];
    s32 unk_35ec;
    u8 unk_35f0[0xc];
    s32 unk_35fc;
    u8 unk_3600[0xc];
    s32 unk_360c;
    u8 unk_3610[0xb4];
    u8 *unk_36c4;
} Obj;

extern u8 *data_ov004_0216e3e0;
extern void func_0211592c(s32 a, s32 b, u16 *c, u8 *d, s32 e);

typedef struct {
    s32 w[17];
} T17;

void func_ov004_0215af48(void) {
    s32 iVar4;
    s32 i;
    s16 sv;
    T17 loc;

    iVar4 = (300 - (((Obj *) data_ov004_0216e3e0)->unk_24 - *(s32 *) (((Obj *) data_ov004_0216e3e0)->unk_36c4 + 8))) * 0x80;
    sv    = (s16) (iVar4 / 300);
    ((Obj *) data_ov004_0216e3e0)->unk_3564 = sv;
    ((Obj *) data_ov004_0216e3e0)->unk_3574 = sv;
    ((Obj *) data_ov004_0216e3e0)->unk_3584 = sv;
    ((Obj *) data_ov004_0216e3e0)->unk_3594 = sv;
    iVar4                                   = (300 - ((Obj *) data_ov004_0216e3e0)->unk_24) * 0x80;
    sv                                      = (s16) (iVar4 / 300);
    ((Obj *) data_ov004_0216e3e0)->unk_3524 = sv;
    ((Obj *) data_ov004_0216e3e0)->unk_3534 = sv;
    ((Obj *) data_ov004_0216e3e0)->unk_3544 = sv;
    ((Obj *) data_ov004_0216e3e0)->unk_3554 = sv;
    loc                                     = *(T17 *) data_ov004_0216e0cc;
    i                                       = 0;
    do {
        if ((u8) (s8) (*(s8 *) data_ov004_0216e3e0 - 2) <= 2) {
            *(s32 *) (data_ov004_0216e3e0 + 0x3000 + loc.w[i] * 16 + 0x41c) = 0;
        } else {
            *(s32 *) (data_ov004_0216e3e0 + 0x3000 + loc.w[i] * 16 + 0x41c) = 1;
        }
        i = i + 1;
    } while (i < 17);
    if (*(u8 *) data_ov004_0216e3e0 <= 1) {
        if (((Obj *) data_ov004_0216e3e0)->unk_33b8 != 0) {
            ((Obj *) data_ov004_0216e3e0)->unk_33b8 = (u8) (((Obj *) data_ov004_0216e3e0)->unk_33b8 - 1);
        }
        if (((Obj *) data_ov004_0216e3e0)->unk_33b8 < 10) {
            if (((Obj *) data_ov004_0216e3e0)->unk_0c != 0) {
                ((Obj *) data_ov004_0216e3e0)->unk_35ec = 0;
                ((Obj *) data_ov004_0216e3e0)->unk_35fc = 1;
            } else {
                ((Obj *) data_ov004_0216e3e0)->unk_35ec = 1;
                ((Obj *) data_ov004_0216e3e0)->unk_35fc = 0;
            }
            ((Obj *) data_ov004_0216e3e0)->unk_360c = 0;
        } else {
            ((Obj *) data_ov004_0216e3e0)->unk_360c = 1;
            ((Obj *) data_ov004_0216e3e0)->unk_35ec = 0;
            ((Obj *) data_ov004_0216e3e0)->unk_35fc = 0;
        }
        {
            u8 v9  = data_ov004_0216e3e0[0x3000 + 0x3b9];
            u8 *b9 = data_ov004_0216e3e0 + 0x3000;
            if (v9 != 0) {
                v9        = (u8) (v9 - 1);
                b9[0x3b9] = v9;
            }
        }
        if (((Obj *) data_ov004_0216e3e0)->unk_33b9 < 10) {
            if (((Obj *) data_ov004_0216e3e0)->unk_0c != 0) {
                ((Obj *) data_ov004_0216e3e0)->unk_35bc = 1;
                ((Obj *) data_ov004_0216e3e0)->unk_35cc = 0;
            } else {
                ((Obj *) data_ov004_0216e3e0)->unk_35bc = 0;
                ((Obj *) data_ov004_0216e3e0)->unk_35cc = 1;
            }
            ((Obj *) data_ov004_0216e3e0)->unk_35dc = 0;
        } else {
            ((Obj *) data_ov004_0216e3e0)->unk_35dc = 1;
            ((Obj *) data_ov004_0216e3e0)->unk_35bc = 0;
            ((Obj *) data_ov004_0216e3e0)->unk_35cc = 0;
        }
    }
    func_0211592c(((Obj *) data_ov004_0216e3e0)->unk_33d8, ((Obj *) data_ov004_0216e3e0)->unk_33d4,
                  ((Unk1 *) data_02159e94)->unk_10, data_ov004_0216e3e0 + 0x341c, 0);
}
