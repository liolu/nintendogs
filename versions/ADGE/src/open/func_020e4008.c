#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

extern void *data_02159e70;
extern void *data_0215a044;

void func_020ddca8(s32);
void func_020ddc98(void);
void func_020eb9fc(s32, s32, s32);
void func_020e3e2c(s32);
void func_020e3df0(void);

void func_020e4008(Unk1 *arg0) {
    s16 v;
    s32 old;
    u16 idx;

    v   = M2C_FIELD(((Obj *) data_0215a044)->unk_04, s16 *, 8);
    old = arg0->unk_00;
    idx = (u16) ((v + 0x3B) / 60);
    switch (idx) {
        case 3:
            arg0->unk_00 = 1;
            if (arg0->unk_00 != old) {
                func_020ddca8(3);
            }
            break;
        case 2:
            arg0->unk_00 = 2;
            if (arg0->unk_00 != old) {
                func_020ddca8(2);
            }
            break;
        case 1:
            arg0->unk_00 = 3;
            if (arg0->unk_00 != old) {
                func_020ddca8(1);
            }
            break;
        case 0:
            if (arg0->unk_04 >= 0x1E || ((Unk2 *) data_02159e70)->unk_a8 == 7) {
                arg0->unk_00 = 5;
            } else {
                arg0->unk_04 = arg0->unk_04 + 1;
                arg0->unk_00 = 4;
                if (arg0->unk_00 != old) {
                    func_020ddc98();
                }
            }
            break;
    }
    func_020eb9fc(0, 2, arg0->unk_00 == 1);
    func_020eb9fc(0, 1, arg0->unk_00 == 2);
    func_020eb9fc(0, 0, arg0->unk_00 == 3);
    func_020eb9fc(0, 3, arg0->unk_00 == 4);
    func_020eb9fc(0, 4, 0);
    if (arg0->unk_00 != 5) {
        return;
    }
    switch (((Unk2 *) data_02159e70)->unk_a8) {
        case 5:
            func_020e3e2c(2);
            break;
        case 6:
            func_020e3e2c(9);
            break;
        case 7:
            func_020e3e2c(0xB);
            break;
        default:
            func_020e3df0();
            break;
    }
}
