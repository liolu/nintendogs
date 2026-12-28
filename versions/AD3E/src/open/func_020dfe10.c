#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x47b0];
    s32 unk_486c;
} Unk1;

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
    u8 unk_28[0x2];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;

extern s8 *data_02159eb4;
extern s8 *data_02159e64;
void func_020dec84();
s32 func_020dc9d0();
void func_020dff0c();
s32 func_020deb98();
void func_020dedf8();
void func_020df848();
void func_020f01e8();

void func_020dfe10(Obj *arg0) {
    s32 r2;

    switch (arg0->unk_2e) {
        case 0:
            func_020dec84(arg0);
            return;
        case 1:
            r2 = 0;
            if (((Unk1 *) data_02159eb4)->unk_b8 != 0xC) {
                r2 = func_020dc9d0(arg0);
            }
            if (r2 != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk2 *) data_02159e64)->unk_a4 != 0) {
                    arg0->unk_2a                       = 0;
                    ((Unk1 *) data_02159eb4)->unk_486c = 0;
                    func_020f01e8();
                }
            } else {
                func_020dff0c(arg0);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98(arg0) == 0) {
                return;
            }
            func_020dedf8(arg0);
            if (arg0->unk_26 != 6) {
                return;
            }
            func_020df848(arg0);
            return;
        default:
            return;
    }
}
