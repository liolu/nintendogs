/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
    s32 unk_68;
    s16 unk_6c;
    s16 unk_6e;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u8 data_0214d5fc[];

void func_ov009_0215a360(Unk1 *arg0) {
    s32 lim;

    if ((u16) (((Obj *) data_0214d5fc)->unk_02 & 0x40) != 0) {
        arg0->unk_6c = arg0->unk_6c + 0x100;
        if (arg0->unk_6c > 0x3f00) {
            arg0->unk_6c = 0x3f00;
        }
    }
    if ((u16) (((Obj *) data_0214d5fc)->unk_02 & 0x80) != 0) {
        lim                    = 0x3f00;
        lim                    = 0 - lim;
        arg0->unk_6c = arg0->unk_6c - 0x100;
        if (arg0->unk_6c < lim) {
            arg0->unk_6c = lim;
        }
    }
    if ((u16) (((Obj *) data_0214d5fc)->unk_02 & 0x20) != 0) {
        arg0->unk_6e = arg0->unk_6e - 0x100;
    }
    if ((u16) (((Obj *) data_0214d5fc)->unk_02 & 0x10) != 0) {
        arg0->unk_6e = arg0->unk_6e + 0x100;
    }
    if ((u16) (((Obj *) data_0214d5fc)->unk_02 & 0x200) != 0) {
        arg0->unk_68 = arg0->unk_68 + 0x100;
        if (arg0->unk_68 > 0x18000) {
            arg0->unk_68 = 0x18000;
        }
    }
    if ((u16) (((Obj *) data_0214d5fc)->unk_02 & 0x100) != 0) {
        arg0->unk_68 = arg0->unk_68 - 0x100;
        if (arg0->unk_68 < 0x4000) {
            arg0->unk_68 = 0x4000;
        }
    }
}
