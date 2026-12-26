#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    void *unk_1c;
} Unk1;

typedef struct {
    u8 *unk_00;
    void *unk_04;
    s32 unk_08;
    u8 unk_0c[0x8];
    void *unk_14;
    u8 unk_18[0x76];
    u8 unk_8e;
    u8 unk_8f[0x1d];
    u8 unk_ac;
    u8 unk_ad[0xb];
    void *unk_b8;
} Obj;
void func_020770dc(Obj *arg0) {
    Unk1 *vt;
    u32 cmd;
    s32 mode;
    s32 handled;

    if ((arg0->unk_08 & 0x200) == 0) {
        arg0->unk_ac = arg0->unk_00[1];
        cmd                         = arg0->unk_ac;
        arg0->unk_08 |= 4;
        arg0->unk_b8 = (void *) ((s8 *) (u8 *) arg0 + 0x184);
        mode                           = arg0->unk_14 != 0 ? arg0->unk_8e : 0;

        if (mode == 1) {
            arg0->unk_08 &= ~0x40;
            ((void (*)(void *)) arg0->unk_14)(arg0);
            mode    = arg0->unk_14 != 0 ? arg0->unk_8e : 0;
            handled = arg0->unk_08 & 0x40;
        } else {
            handled = 0;
        }
        if (handled == 0) {
            vt = (Unk1 *) (arg0->unk_04);
            if (vt->unk_18 != 0 &&
                (M2C_FIELD((s8 *) (u8 *) vt + ((cmd >> 5) * 4), u32 *, 0x4C) & (1 << (cmd & 0x1F))) != 0 &&
                ((s32(*)(void *, void *, s32)) vt->unk_1c)(arg0->unk_b8,
                                                                             vt->unk_18, cmd) != 0) {
                /* command consumed by the handler */
            } else {
                M2C_FIELD(arg0->unk_b8, s32 *, 0) = arg0->unk_00[2] & 1;
            }
        }
        if (mode == 2) {
            arg0->unk_08 &= ~0x40;
            ((void (*)(void *)) arg0->unk_14)(arg0);
            mode    = arg0->unk_14 != 0 ? arg0->unk_8e : 0;
            handled = arg0->unk_08 & 0x40;
        } else {
            handled = 0;
        }
        if (handled == 0) {
            if (M2C_FIELD(arg0->unk_b8, s32 *, 0) != 0) {
                arg0->unk_08 |= 1;
            } else {
                arg0->unk_08 &= ~1;
            }
        }
        if (mode == 3) {
            arg0->unk_08 &= ~0x40;
            ((void (*)(void *)) arg0->unk_14)(arg0);
        }
    }
    arg0->unk_00 = arg0->unk_00 + 3;
}
