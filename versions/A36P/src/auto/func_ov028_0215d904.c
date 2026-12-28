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

void func_ov028_0215d5b0(void);
void func_ov028_0215d28c(void);
s32 func_02064a34(s32);
s32 func_020d5e60(void);
void func_020d5e70(s32, s32, u16 *);

void func_ov028_0215d904(void) {
    s32 r0;
    s32 r2;
    s32 r3;
    u32 r4;
    u16 buf;
    u32 t;

    ((Obj *) data_ov028_0215df90)->unk_20 = 2;
    ((Obj *) data_ov028_0215df90)->unk_1c = 3;
    r0                                    = func_02064a34((s32) func_ov028_0215d5b0);
    if (r0 != 0) {
        r3 = (u16) r0;
        if (((Obj *) data_ov028_0215df90)->unk_28 != 1) {
            ((Obj *) data_ov028_0215df90)->unk_28 = 1;
            ((Obj *) data_ov028_0215df90)->unk_24 = (u16) r3;
            ((Obj *) data_ov028_0215df90)->unk_26 = 0x80;
        }
        r0 = 0;
    } else {
        r0 = 1;
    }
    if (r0 == 0) {
        return;
    }
    ((Obj *) data_ov028_0215df90)->unk_38 = 0;
    ((Obj *) data_ov028_0215df90)->unk_3a = 0x65;
    r4                                    = 1;
    r0                                    = func_020d5e60();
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
        func_020d5e70((s32) func_ov028_0215d28c, r4, &buf);
        r3 = buf;
    }
tail:
    if (r3 == 0x16) {
        if (((Obj *) data_ov028_0215df90)->unk_28 == 1) {
            return;
        }
        ((Obj *) data_ov028_0215df90)->unk_28 = 1;
        ((Obj *) data_ov028_0215df90)->unk_24 = (u16) r3;
        ((Obj *) data_ov028_0215df90)->unk_26 = 0x1E;
        return;
    }
    if (r3 == 2) {
        return;
    }
    if (((Obj *) data_ov028_0215df90)->unk_28 == 1) {
        return;
    }
    ((Obj *) data_ov028_0215df90)->unk_28 = 1;
    ((Obj *) data_ov028_0215df90)->unk_24 = (u16) r3;
    ((Obj *) data_ov028_0215df90)->unk_26 = 0x1E;
}
