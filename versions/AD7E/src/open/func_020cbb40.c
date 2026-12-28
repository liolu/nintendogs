#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x47b4];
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

extern s8 *data_0215b8b4;
extern s8 *data_0215b864;
void func_020ca970();
s32 func_020c86bc();
void func_020cbc3c();
s32 func_020ca884();
void func_020caae4();
void func_020cb534();
void func_020dc1c4();

void func_020cbb40(Obj *arg0) {
    s32 r2;

    switch (arg0->unk_2e) {
        case 0:
            func_020ca970(arg0);
            return;
        case 1:
            r2 = 0;
            if (((Unk1 *) data_0215b8b4)->unk_b8 != 0xC) {
                r2 = func_020c86bc(arg0);
            }
            if (r2 != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk2 *) data_0215b864)->unk_a4 != 0) {
                    arg0->unk_2a                       = 0;
                    ((Unk1 *) data_0215b8b4)->unk_486c = 0;
                    func_020dc1c4();
                }
            } else {
                func_020cbc3c(arg0);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ca884(arg0) == 0) {
                return;
            }
            func_020caae4(arg0);
            if (arg0->unk_26 != 6) {
                return;
            }
            func_020cb534(arg0);
            return;
        default:
            return;
    }
}
