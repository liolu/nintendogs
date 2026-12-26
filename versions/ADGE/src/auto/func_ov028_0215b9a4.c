/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
    u16 unk_24;
    u16 unk_26;
    s32 unk_28;
    u8 unk_2c[0xc];
    u16 unk_38;
    u16 unk_3a;
} Obj;

extern u8 *data_ov028_0215c030;
void func_ov028_0215b650(void);
void func_ov028_0215b32c(void);
s32 func_0206464c(s32);
s32 func_020bfa64(void);
void func_020bfa74(s32, s32, u16 *);

void func_ov028_0215b9a4(void) {
    s32 r0;
    s32 r2;
    s32 r3;
    u32 r4;
    u16 buf;
    u32 t;

    ((Obj *) data_ov028_0215c030)->unk_20 = 2;
    ((Obj *) data_ov028_0215c030)->unk_1c = 3;
    r0                                    = func_0206464c((s32) func_ov028_0215b650);
    if (r0 != 0) {
        r3 = (u16) r0;
        if (((Obj *) data_ov028_0215c030)->unk_28 != 1) {
            ((Obj *) data_ov028_0215c030)->unk_28 = 1;
            ((Obj *) data_ov028_0215c030)->unk_24 = (u16) r3;
            ((Obj *) data_ov028_0215c030)->unk_26 = 0x80;
        }
        r0 = 0;
    } else {
        r0 = 1;
    }
    if (r0 == 0) {
        return;
    }
    ((Obj *) data_ov028_0215c030)->unk_38 = 0;
    ((Obj *) data_ov028_0215c030)->unk_3a = 0x65;
    r4                                    = 1;
    r0                                    = func_020bfa64();
    if (r0 == 0x8000) {
        r3 = 3;
    } else if (r0 == 0) {
        r3 = 0x15;
    } else {
        if ((r0 & 1) == 0) {
            r2 = r4;
            for (;;) {
                r4 = (u16) (r4 + 1);
                if (r4 > 0x10U) {
                    r3 = 0x16;
                    goto tail;
                }
                t = r2 << (r4 - 1);
                if ((t & r0) != 0) {
                    break;
                }
            }
        }
        func_020bfa74((s32) func_ov028_0215b32c, r4, &buf);
        r3 = buf;
    }
tail:
    if (r3 == 0x16) {
        if (((Obj *) data_ov028_0215c030)->unk_28 == 1) {
            return;
        }
        ((Obj *) data_ov028_0215c030)->unk_28 = 1;
        ((Obj *) data_ov028_0215c030)->unk_24 = (u16) r3;
        ((Obj *) data_ov028_0215c030)->unk_26 = 0x1E;
        return;
    }
    if (r3 == 2) {
        return;
    }
    if (((Obj *) data_ov028_0215c030)->unk_28 == 1) {
        return;
    }
    ((Obj *) data_ov028_0215c030)->unk_28 = 1;
    ((Obj *) data_ov028_0215c030)->unk_24 = (u16) r3;
    ((Obj *) data_ov028_0215c030)->unk_26 = 0x1E;
}
