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

extern s8 *data_0215ec98;
extern s8 *data_0215c66c;
void func_020ae938();
s32 func_020ac684();
void func_020afc04();
s32 func_020ae84c();
void func_020aeaac();
void func_020af4fc();
void func_02100544();

void func_020afb08(Obj *arg0) {
    s32 r2;

    switch (arg0->unk_2e) {
        case 0:
            func_020ae938(arg0);
            return;
        case 1:
            r2 = 0;
            if (((Unk1 *) data_0215ec98)->unk_b8 != 0xC) {
                r2 = func_020ac684(arg0);
            }
            if (r2 != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk2 *) data_0215c66c)->unk_a4 != 0) {
                    arg0->unk_2a                       = 0;
                    ((Unk1 *) data_0215ec98)->unk_486c = 0;
                    func_02100544();
                }
            } else {
                func_020afc04(arg0);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ae84c(arg0) == 0) {
                return;
            }
            func_020aeaac(arg0);
            if (arg0->unk_26 != 6) {
                return;
            }
            func_020af4fc(arg0);
            return;
        default:
            return;
    }
}
