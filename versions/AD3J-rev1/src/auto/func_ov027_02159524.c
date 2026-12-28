/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

void func_ov027_021591d0(void);
void func_ov027_02158eac(void);
s32 func_02065b10(s32);
s32 func_0211f3a4(void);
void func_0211f3b4(s32, s32, u16 *);

void func_ov027_02159524(void) {
    s32 r0;
    s32 r2;
    s32 r3;
    u32 r4;
    u16 buf;
    u32 t;

    ((Obj *) data_ov027_02159bb0)->unk_20 = 2;
    ((Obj *) data_ov027_02159bb0)->unk_1c = 3;
    r0                                    = func_02065b10((s32) func_ov027_021591d0);
    if (r0 != 0) {
        r3 = (u16) r0;
        if (((Obj *) data_ov027_02159bb0)->unk_28 != 1) {
            ((Obj *) data_ov027_02159bb0)->unk_28 = 1;
            ((Obj *) data_ov027_02159bb0)->unk_24 = (u16) r3;
            ((Obj *) data_ov027_02159bb0)->unk_26 = 0x80;
        }
        r0 = 0;
    } else {
        r0 = 1;
    }
    if (r0 == 0) {
        return;
    }
    ((Obj *) data_ov027_02159bb0)->unk_38 = 0;
    ((Obj *) data_ov027_02159bb0)->unk_3a = 0x65;
    r4                                    = 1;
    r0                                    = func_0211f3a4();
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
        func_0211f3b4((s32) func_ov027_02158eac, r4, &buf);
        r3 = buf;
    }
tail:
    if (r3 == 0x16) {
        if (((Obj *) data_ov027_02159bb0)->unk_28 == 1) {
            return;
        }
        ((Obj *) data_ov027_02159bb0)->unk_28 = 1;
        ((Obj *) data_ov027_02159bb0)->unk_24 = (u16) r3;
        ((Obj *) data_ov027_02159bb0)->unk_26 = 0x1E;
        return;
    }
    if (r3 == 2) {
        return;
    }
    if (((Obj *) data_ov027_02159bb0)->unk_28 == 1) {
        return;
    }
    ((Obj *) data_ov027_02159bb0)->unk_28 = 1;
    ((Obj *) data_ov027_02159bb0)->unk_24 = (u16) r3;
    ((Obj *) data_ov027_02159bb0)->unk_26 = 0x1E;
}
